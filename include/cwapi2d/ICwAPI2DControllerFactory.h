/** @file 
* Copyright (C) 2026 cadwork informatik AG
* 
* This file is part of the CwAPI2D module for cadwork .
* 
* @ingroup       CwAPI2D
* @since         
* @author        
* @date          2026-09-09
*/

#pragma once

#include "ICwAPI2DUtilityController.h"
#include "ICwAPI2DElementController.h"
#include "ICwAPI2DElementIDList.h"
#include "ICwAPI2DLineSegmentList.h"
#include "ICwAPI2DVisualizationController.h"

namespace CwAPI2D
{
  namespace Interfaces
  {
    class ICwAPI2DControllerFactory
    {
    public:
      virtual ~ICwAPI2DControllerFactory() = default;
      virtual ICwAPI2DUtilityController* getUtilityController() = 0;
      virtual ICwAPI2DElementController* getElementController() = 0;
      virtual ICwAPI2DVisualizationController* getVisualizationController() = 0;
      // The factory owns the list for its own lifetime, as in 3d.
      virtual ICwAPI2DElementIDList* createEmptyElementIDList() = 0;
      // Owned by the factory like the id lists.
      virtual ICwAPI2DLineSegmentList* createEmptyLineSegmentList() = 0;
    };
  }
}
