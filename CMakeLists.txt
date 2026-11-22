# Workaround for mod-playerbots false-positive on AscensionIncarnation.h
if(NOT CMAKE_CXX_FLAGS MATCHES "COA_BOT_RACES_FORCE_FALLBACK")
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -DCOA_BOT_RACES_FORCE_FALLBACK=1" CACHE STRING "C++ flags" FORCE)
endif()
