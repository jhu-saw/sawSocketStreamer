// SPDX-License-Identifier: MIT OR LicenseRef-CISST
// Copyright (c) 2019 Johns Hopkins University

// Authors: Anton Deguet
// Created on: 2019-02-22

// check if this module is build as a DLL
#ifdef sawSocketStreamer_EXPORTS
#define CISST_THIS_LIBRARY_AS_DLL
#endif

// include common defines
#include <cisstCommon/cmnExportMacros.h>

// avoid impact on other modules
#undef CISST_THIS_LIBRARY_AS_DLL

