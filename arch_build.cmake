###########################################################
#
# SBN App platform build setup
#
# This file is evaluated as part of the "prepare" stage
# and can be used to set up prerequisites for the build,
# such as generating header files
#
###########################################################

# The list of header files that control the app configuration
set(SBN_PLATFORM_CONFIG_FILE_LIST
   sbn_msgids.h
   sbn_topicids.h
)

# Generate config files if the function is available
if(COMMAND generate_config_includefile)
    foreach(SBN_CFGFILE ${SBN_PLATFORM_CONFIG_FILE_LIST})
        get_filename_component(CFGKEY "${SBN_CFGFILE}" NAME_WE)
        generate_config_includefile(
            FILE_NAME           "${SBN_CFGFILE}"
            FALLBACK_FILE       "${CMAKE_CURRENT_LIST_DIR}/config/default_${SBN_CFGFILE}"
        )
    endforeach()
endif()
