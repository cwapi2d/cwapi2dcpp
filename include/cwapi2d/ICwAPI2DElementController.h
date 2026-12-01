/** @file
* Copyright (C) 2026 cadwork informatik AG
*
* This file is part of the CwAPI2D module for cadwork 2d.
*
* @ingroup       CwAPI2D
* @since         34.0
* @author        Mercier
* @date          2026-10-30
*/

#pragma once

#include "CwAPI2DTypes.h"

namespace CwAPI2D::Interfaces
{
  class ICwAPI2DElementIDList;
  class ICwAPI2DLineSegmentList;

  class ICwAPI2DElementController
  {
  public:
    virtual ~ICwAPI2DElementController() = default;
    /**
     * Creates a node on the active layer with the active graphic set (colour, symbol, size).
     * No undo record is written, and the drawing is marked as modified.
     *
     * @param[in]     aPosition [vector2D]
     *                the insertion point in the drawing's own coordinates, exactly as the
     *                engine stores them: no unit factor and no global-frame offset is applied.
     *
     * @result        elementID - the id of the new node, to keep for deleteElements
     *                @li 0: the engine could not create the node
     *
     * @since         34.0
     * @author        Mercier
     * @date          2026-10-30
     */
    virtual elementID createNode(vector2D aPosition) = 0;

    /**
     * Erases the given elements from the screen and frees them for good: no undo record is
     * written, so the user cannot bring them back with Undo. The drawing is marked as modified.
     *
     * Handles nodes, plain lines (straight, polylines, arcs), circles and plain texts. Every other id is
     * skipped without an error: an id that is unknown or already deleted, a junction or
     * cut-bar-field node, and the special kinds of line (frames, walls, rebar, viewports,
     * surfaces) and of text (dimension texts, values, paragraphs, annotations, texts owned by another element), which only
     * the interactive delete command cleans up completely. Dimensions are not handled yet.
     *
     * @param[in]     aElementIdList [ICwAPI2DElementIDList*]
     *                the ids to delete, in a list from
     *                ICwAPI2DControllerFactory::createEmptyElementIDList; a null or empty
     *                list does nothing.
     *
     * @since         34.0
     * @author        Mercier
     * @date          2026-10-30
     */
    virtual void deleteElements(ICwAPI2DElementIDList* aElementIdList) = 0;

    /**
     * Creates a line made of straight and circular pieces on the active layer with the
     * active graphic set.
     *
     * @param[in]     aStartPosition [vector2D]
     *                the line's first point, in the drawing's own coordinates.
     * @param[in]     aSegments [ICwAPI2DLineSegmentList*]
     *                the pieces in drawing order, from createEmptyLineSegmentList; at least one.
     * @param[in]     aClosed [bool]
     *                true joins the last end point back to the start with a straight piece.
     *
     * @result        elementID - the id of the new line
     *                @li 0: no piece, a piece of zero length, an arc whose three points are
     *                       aligned or coincide, or the engine could not create the line
     *
     * @since         34.0
     * @author        Chevalley
     * @date          2026-11-24
     */
    virtual elementID createLine(vector2D aStartPosition, ICwAPI2DLineSegmentList* aSegments, bool aClosed) = 0;

    /**
     * Creates a full circle on the active layer with the active graphic set.
     *
     * @param[in]     aCenter [vector2D]
     *                the centre, in the drawing's own coordinates.
     * @param[in]     aRadius [double]
     *                the radius in drawing units; must be positive.
     *
     * @result        elementID - the id of the new circle
     *                @li 0: the radius is not positive, or the engine could not create it
     *
     * @since         34.0
     * @author        Chevalley
     * @date          2026-11-24
     */
    virtual elementID createCircle(vector2D aCenter, double aRadius) = 0;

    /**
     * Creates a circular arc running counter-clockwise from the start angle to the end angle.
     *
     * @param[in]     aCenter [vector2D]
     *                the centre, in the drawing's own coordinates.
     * @param[in]     aRadius [double]
     *                the radius in drawing units; must be positive.
     * @param[in]     aStartAngle [double]
     *                angle of the first point in radians, counter-clockwise from the x axis.
     * @param[in]     aEndAngle [double]
     *                angle of the last point in radians; wraps around when below the start.
     *
     * @result        elementID - the id of the new arc
     *                @li 0: the radius is not positive, the angles describe no arc or a full
     *                       turn (use createCircle), or the engine could not create it
     *
     * @since         34.0
     * @author        Chevalley
     * @date          2026-11-24
     */
    virtual elementID createArc(vector2D aCenter, double aRadius, double aStartAngle, double aEndAngle) = 0;

    /**
     * Creates a single-line text on the active layer. Font, colour, thickness, width ratio
     * and slant come from the active text settings; no undo record is written.
     *
     * @param[in]     aPosition [vector2D]
     *                the left end of the text's baseline, in the drawing's own coordinates.
     * @param[in]     aText [const wchar_t*]
     *                the characters, null-terminated; one line, so no line break. Create one
     *                text per line for a block of text.
     * @param[in]     aAngle [double]
     *                direction of the baseline in radians, counter-clockwise from the x axis;
     *                0 for a horizontal text.
     * @param[in]     aHeight [double]
     *                character height in millimetres on paper; 0 or less takes the active
     *                text height.
     *
     * @result        elementID - the id of the new text, to keep for deleteElements
     *                @li 0: the text is null, empty or holds a line break, or the engine
     *                       could not create it
     *
     * @since         34.0
     * @author        Chevalley
     * @date          2026-11-24
     */
    virtual elementID createText(vector2D aPosition, const wchar_t* aText, double aAngle, double aHeight) = 0;
  };
}
