if(CONFIG_NATIVE_LIBCPP)
    # Parse the host pthread headers before Zephyr defines its __unused macro.
    # See https://github.com/zephyrproject-rtos/zephyr/issues/116013#issuecomment-7114747028
    zephyr_compile_options($<$<COMPILE_LANGUAGE:CXX>:-includepthread.h>)
endif()

zephyr_include_directories(${CMAKE_CURRENT_LIST_DIR}/include)
add_subdirectory(src)
