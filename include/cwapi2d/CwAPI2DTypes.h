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

#include <cstdint>

namespace CwAPI2D
{
  // The database id of a drawing element; 0 is never a valid element.
  using elementID = uint64_t;

  // A position in the drawing's own coordinates, as the engine stores it.
  struct vector2D
  {
    double mX;
    double mY;
  };

  enum class lineSegmentType : int32_t
  {
    Straight = 1,
    Arc = 2
  };

  // One piece of a line: it runs from where the previous piece ended (or from the line's
  // start point) to mPosition. For an Arc, mSupportPosition is any point of the arc between
  // its two ends; it is ignored for a Straight piece.
  struct lineSegment
  {
    lineSegmentType mType;
    vector2D mPosition;
    vector2D mSupportPosition;
  };
}
