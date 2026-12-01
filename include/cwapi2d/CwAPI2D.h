/** @file
* Copyright (C) 2026 cadwork informatik AG
*
* This file is part of the CwAPI2D module for cadwork 2d.
*
* @ingroup       CwAPI2D
* @since         34.0
* @author        Paquet
* @date          2026-09-09
*/

#pragma once

#include "CwAPI2DVersion.h"
#include "ICwAPI2DControllerFactory.h"

namespace CwAPI2D
{
  using ControllerFactory = Interfaces::ICwAPI2DControllerFactory;
  using UtilityController = Interfaces::ICwAPI2DUtilityController;
  using ElementController = Interfaces::ICwAPI2DElementController;
  using ElementIDList = Interfaces::ICwAPI2DElementIDList;
  using VisualizationController = Interfaces::ICwAPI2DVisualizationController;
}

/**
 * Exports a CwAPI2D plugin entry point. A C++ plugin is <Name>\<Name>.dll under API.x64 and
 * defines CWAPI2D_PLUGIN_NAME, CWAPI2D_AUTHOR_NAME and CWAPI2D_AUTHOR_EMAIL before including
 * this header, then implements: CWAPI2D_PLUGIN bool plugin_x64_init(CwAPI2D::ControllerFactory* aFactory);
 * The host unloads the plugin once plugin_x64_init returns: the call must be synchronous and
 * leave nothing behind that points into the plugin (callbacks, threads, Qt objects).
 */
#define CWAPI2D_PLUGIN extern "C" __declspec(dllexport)

#ifndef DOXYGEN_SHOULD_SKIP_THIS

// The host reads these before calling plugin_x64_init, so the version is the API the plugin was built against.
extern "C" inline uint32_t __declspec(dllexport) get_min_version_major()
{
  return CwAPI2D::versionMajor;
}

extern "C" inline uint32_t __declspec(dllexport) get_min_version_minor()
{
  return CwAPI2D::versionMinor;
}

extern "C" __declspec(dllexport) inline const wchar_t* get_plugin_name()
{
#ifndef CWAPI2D_PLUGIN_NAME
  static_assert(false, "CWAPI2D_PLUGIN_NAME must be defined...");
  return L"";
#else
  return CWAPI2D_PLUGIN_NAME;
#endif
}

extern "C" __declspec(dllexport) inline const wchar_t* get_contact_name()
{
#ifndef CWAPI2D_AUTHOR_NAME
  static_assert(false, "CWAPI2D_AUTHOR_NAME must be defined...");
  return L"";
#else
  return CWAPI2D_AUTHOR_NAME;
#endif
}

extern "C" __declspec(dllexport) inline const wchar_t* get_contact_email()
{
#ifndef CWAPI2D_AUTHOR_EMAIL
  static_assert(false, "CWAPI2D_AUTHOR_EMAIL must be defined...");
  return L"";
#else
  return CWAPI2D_AUTHOR_EMAIL;
#endif
}

#endif /* DOXYGEN_SHOULD_SKIP_THIS */
