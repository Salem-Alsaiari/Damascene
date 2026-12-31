add_executable(damascene main.cpp)

add_test(NAME cli_help COMMAND damascene --help)
add_test(NAME cli_rejects_unknown COMMAND damascene nonsense)
set_tests_properties(cli_rejects_unknown PROPERTIES WILL_FAIL TRUE)
