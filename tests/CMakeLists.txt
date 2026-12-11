include_directories(../)
add_executable(NET4_BROWSER_TEST_EXE test.cpp)
target_link_libraries(NET4_BROWSER_TEST_EXE net4browser)
add_test(NET4_BROWSER_TEST NET4_BROWSER_TEST_EXE)
