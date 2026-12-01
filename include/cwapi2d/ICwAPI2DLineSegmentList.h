/** @file
* Copyright (C) 2026 cadwork informatik AG
*
* This file is part of the CwAPI2D module for cadwork 2d.
*
* @ingroup       CwAPI2D
* @since         34.0
* @author        Chevalley
* @date          2026-11-24
*/

#pragma once

#include "CwAPI2DTypes.h"

namespace CwAPI2D::Interfaces
{
  // Lists are created by ICwAPI2DControllerFactory::createEmptyLineSegmentList and owned by the factory.
  class ICwAPI2DLineSegmentList
  {
  public:
    virtual ~ICwAPI2DLineSegmentList() = default;
    virtual uint32_t count() = 0;
    // An index past the end yields a Straight piece at the origin.
    virtual lineSegment at(uint32_t aIndex) = 0;
    virtual void append(lineSegment aSegment) = 0;
    virtual bool empty() = 0;
  };
}
