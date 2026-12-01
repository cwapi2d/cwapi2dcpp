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

#include <cstdint>

namespace CwAPI2D
{
  namespace Interfaces
  {
    class ICwAPI2DUtilityController
    {
    public:
      virtual ~ICwAPI2DUtilityController() = default;
      virtual void printError(const wchar_t* aMessage) = 0;
      // The 2D command bar has two rows. aRow must be 1 or 2.
      virtual void printMessage(const wchar_t* aMessage, uint32_t aRow = 1) = 0;
      virtual void showProgressBar() = 0;
      // Values are clamped to 0..100; 100 hides the native 2D progress bar.
      virtual void updateProgressBar(int32_t aValue) = 0;
      virtual void hideProgressBar() = 0;
    };
  }
}
