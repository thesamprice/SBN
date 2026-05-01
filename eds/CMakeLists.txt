##################################################################
#
# SBN EDS XML Generation
#
# This CMakeLists.txt demonstrates how to use the build_eds_defs()
# function to automatically generate EDS XML files from C headers
#
##################################################################

# Include the pyclang build tools
include(${CMAKE_SOURCE_DIR}/modules/es/pyclang/cmake/build_python.cmake)

# Option to enable/disable EDS generation
option(GENERATE_SBN_EDS_XML "Generate SBN EDS XML files from C headers" ON)

if(GENERATE_SBN_EDS_XML)
    message(STATUS "SBN: EDS XML generation enabled")

    # Generate EDS XML from type definitions
    build_eds_defs(
        OUTPUT sbn_types_generated.xml
        PACKAGE SBN
        FILES ${CMAKE_CURRENT_SOURCE_DIR}/../fsw/platform_inc/sbn_types.h
        TARGETS sbn
    )

    # Generate EDS XML from message structures
    build_eds_defs(
        OUTPUT sbn_msgstruct_generated.xml
        PACKAGE SBN
        FILES ${CMAKE_CURRENT_SOURCE_DIR}/../fsw/platform_inc/sbn_msgstruct.h
        TARGETS sbn
        INCLUDE_DIRECTORIES
            ${CMAKE_SOURCE_DIR}/modules/core_api/config
            ${CMAKE_BINARY_DIR}/inc
            ${CMAKE_CURRENT_SOURCE_DIR}/../config
            ${CMAKE_CURRENT_SOURCE_DIR}/../fsw/platform_inc
    )

    # Install generated XML files
    install(FILES
        ${CMAKE_CURRENT_BINARY_DIR}/sbn_types_generated.xml
        ${CMAKE_CURRENT_BINARY_DIR}/sbn_msgstruct_generated.xml
        DESTINATION eds
        OPTIONAL
    )

    # Add a custom target to generate all EDS XML files
    add_custom_target(sbn_eds_all
        DEPENDS
            eds_sbn_types_generated_xml
            eds_sbn_msgstruct_generated_xml
    )

else()
    message(STATUS "SBN: EDS XML generation disabled")
endif()
