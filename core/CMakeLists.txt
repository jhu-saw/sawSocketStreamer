# SPDX-License-Identifier: MIT OR LicenseRef-CISST
# Copyright (c) 2019-2026 Johns Hopkins University

cmake_minimum_required (VERSION 3.16)
project (sawSocketStreamerCore VERSION 1.3.0)

find_package (cisst 1.5 REQUIRED)
cisst_cpack_settings (
  VENDOR "JHU"
  MAINTAINER "anton.deguet@jhu.edu")

add_subdirectory (components)

include (CPack)
cpack_add_component (sawSocketStreamer)
cpack_add_component (sawSocketStreamer-dev
                     DEPENDS sawSocketStreamer)
