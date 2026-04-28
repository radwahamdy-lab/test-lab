add_test([=[FactorizeTest.Positive]=]  /home/drrad/gtest-demo/build/testapp [==[--gtest_filter=FactorizeTest.Positive]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[FactorizeTest.Positive]=]  PROPERTIES WORKING_DIRECTORY /home/drrad/gtest-demo/build SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==])
set(  testapp_TESTS FactorizeTest.Positive)
