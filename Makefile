CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

PROGRAM = lab2.exe
LIST_TEST_PROGRAM = lab2_list_tests.exe
STACK_TEST_PROGRAM = lab2_stack_tests.exe
QUEUE_TEST_PROGRAM = lab2_queue_tests.exe

.PHONY: all run test test_stack test_queue clean

all: $(PROGRAM)

$(PROGRAM): src/main.cpp src/linked_list.cpp src/char_stack.cpp src/parentheses.cpp src/print_queue.cpp include/linked_list.h include/char_stack.h include/parentheses.h include/print_queue.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/linked_list.cpp src/char_stack.cpp src/parentheses.cpp src/print_queue.cpp -o $(PROGRAM)

$(LIST_TEST_PROGRAM): tests/test_linked_list.cpp src/linked_list.cpp include/linked_list.h
	$(CXX) $(CXXFLAGS) tests/test_linked_list.cpp src/linked_list.cpp -o $(LIST_TEST_PROGRAM)

$(STACK_TEST_PROGRAM): tests/test_parentheses.cpp src/char_stack.cpp src/parentheses.cpp include/char_stack.h include/parentheses.h
	$(CXX) $(CXXFLAGS) tests/test_parentheses.cpp src/char_stack.cpp src/parentheses.cpp -o $(STACK_TEST_PROGRAM)

$(QUEUE_TEST_PROGRAM): tests/test_print_queue.cpp src/print_queue.cpp include/print_queue.h
	$(CXX) $(CXXFLAGS) tests/test_print_queue.cpp src/print_queue.cpp -o $(QUEUE_TEST_PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

test: $(LIST_TEST_PROGRAM)
	./$(LIST_TEST_PROGRAM)

test_stack: $(STACK_TEST_PROGRAM)
	./$(STACK_TEST_PROGRAM)

test_queue: $(QUEUE_TEST_PROGRAM)
	./$(QUEUE_TEST_PROGRAM)

clean:
	rm -f $(PROGRAM) $(LIST_TEST_PROGRAM) $(STACK_TEST_PROGRAM) $(QUEUE_TEST_PROGRAM)
