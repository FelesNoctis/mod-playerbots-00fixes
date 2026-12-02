# 2026-11-21, 7bb1726 | Fixed in Playerbots 3.2, 9dc0667
# Workaround for mod-playerbots false-positive on AscensionIncarnation.h
# 
# if(NOT CMAKE_CXX_FLAGS MATCHES "COA_BOT_RACES_FORCE_FALLBACK")
#     set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -DCOA_BOT_RACES_FORCE_FALLBACK=1" CACHE STRING "C++ flags" FORCE)
# endif()

# 2026-12-02, 96c8d7d
# NAME_MAX is already defined as a preprocessor macro (#define NAME_MAX 255) in the Linux system header /usr/include/linux/limits.h
# Force-include the macro fix for mod-playerbots
# 
# if(TARGET modules_mod-playerbots)
#     target_compile_options(modules_mod-playerbots PRIVATE -include "${CMAKE_CURRENT_LIST_DIR}/src/coa_macro_fix.h")
# endif()
