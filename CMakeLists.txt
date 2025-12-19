cmake_minimum_required(VERSION 3.14)
project(lab_1)

# 设置 C++ 标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 自动下载和构建 Google Test
include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG release-1.12.1  # 你可以改为最新版本
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# 创建库（palindrom_check 函数）
add_library(palindrom_lib STATIC
    src/palindrom_check.cpp
)

# 设置头文件包含目录
target_include_directories(palindrom_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# 创建主程序可执行文件
add_executable(lab_1_main
    src/main.cpp
)

# 链接主程序到库
target_link_libraries(lab_1_main PRIVATE palindrom_lib)

# 创建测试可执行文件
add_executable(tests
    tests/tests.cpp
)

# 链接测试程序
target_link_libraries(tests PRIVATE
    palindrom_lib  # 链接你的回文库
    gtest          # 链接 Google Test
    gtest_main     # 链接 Google Test 主函数
)

# 为测试设置包含目录
target_include_directories(tests PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# 添加 Google Test 支持
include(GoogleTest)
gtest_discover_tests(tests)