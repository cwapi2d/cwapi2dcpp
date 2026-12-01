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
  // Lists are created by ICwAPI2DControllerFactory::createEmptyElementIDList and owned by the factory.
  class ICwAPI2DElementIDList
  {
  public:
    virtual ~ICwAPI2DElementIDList() = default;
    virtual uint32_t count() = 0;
    virtual elementID at(uint32_t aIndex) = 0;
    virtual void append(elementID aElementID) = 0;
    virtual void appendList(ICwAPI2DElementIDList* aElementIDs) = 0;
    virtual bool empty() = 0;
  };
}
