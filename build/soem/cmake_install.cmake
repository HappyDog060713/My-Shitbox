# Install script for directory: /home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/home/txy/26Two_Wheel_Hero_test/install/soem")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/opt/ros/jazzy/lib/python3.12/site-packages/ament_package/template/environment_hook/library_path.sh")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/library_path.dsv")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include" TYPE FILE FILES
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercat.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatbase.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatcoe.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatconfig.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatconfiglist.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatdc.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercateoe.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatfoe.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatmain.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatprint.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercatsoe.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/soem/ethercattype.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/osal/linux/osal_defs.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/osal/osal.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/oshw/linux/nicdrv.h"
    "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/soem/oshw/linux/oshw.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/libsoem.a")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/package_run_dependencies" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_index/share/ament_index/resource_index/package_run_dependencies/soem")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/parent_prefix_path" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_index/share/ament_index/resource_index/parent_prefix_path/soem")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/opt/ros/jazzy/share/ament_cmake_core/cmake/environment_hooks/environment/ament_prefix_path.sh")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/ament_prefix_path.dsv")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/opt/ros/jazzy/share/ament_cmake_core/cmake/environment_hooks/environment/path.sh")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/environment" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/path.dsv")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/local_setup.bash")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/local_setup.sh")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/local_setup.zsh")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/local_setup.dsv")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_environment_hooks/package.dsv")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/packages" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_index/share/ament_index/resource_index/packages/soem")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/soem/cmake/soem_EXPORTExport.cmake")
    file(DIFFERENT _cmake_export_file_changed FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/soem/cmake/soem_EXPORTExport.cmake"
         "/home/txy/26Two_Wheel_Hero_test/build/soem/CMakeFiles/Export/39806c66e6e7fd9076eb39407f12ee6f/soem_EXPORTExport.cmake")
    if(_cmake_export_file_changed)
      file(GLOB _cmake_old_config_files "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/soem/cmake/soem_EXPORTExport-*.cmake")
      if(_cmake_old_config_files)
        string(REPLACE ";" ", " _cmake_old_config_files_text "${_cmake_old_config_files}")
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/soem/cmake/soem_EXPORTExport.cmake\" will be replaced.  Removing files [${_cmake_old_config_files_text}].")
        unset(_cmake_old_config_files_text)
        file(REMOVE ${_cmake_old_config_files})
      endif()
      unset(_cmake_old_config_files)
    endif()
    unset(_cmake_export_file_changed)
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/cmake" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/CMakeFiles/Export/39806c66e6e7fd9076eb39407f12ee6f/soem_EXPORTExport.cmake")
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^()$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/cmake" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/CMakeFiles/Export/39806c66e6e7fd9076eb39407f12ee6f/soem_EXPORTExport-noconfig.cmake")
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/cmake" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_export_targets/ament_cmake_export_targets-extras.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem/cmake" TYPE FILE FILES
    "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_core/soemConfig.cmake"
    "/home/txy/26Two_Wheel_Hero_test/build/soem/ament_cmake_core/soemConfig-version.cmake"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/soem" TYPE FILE FILES "/home/txy/26Two_Wheel_Hero_test/src/EcatV2_Master/src/soem/package.xml")
endif()

if(CMAKE_INSTALL_COMPONENT)
  set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
file(WRITE "/home/txy/26Two_Wheel_Hero_test/build/soem/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
