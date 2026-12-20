CFLAGS ?= -std=c11 -Wall -Wextra -Werror -pedantic
LDLIBS += -lm

LIB = src/data_libs
PROCESS = src/data_module
DECIDE = src/yet_another_decision_module
MAIN = src/main_executable_module
COMMON = $(LIB)/data_io.c $(LIB)/data_stat.c
HEADERS = $(wildcard src/*/*.h)
PROGRAMS = build/normalize build/decision build/Quest_3

.PHONY: all clean rebuild
all: $(PROGRAMS)

build/normalize: $(PROCESS)/data_module_entry.c $(PROCESS)/data_process.c $(COMMON)
build/decision: $(DECIDE)/yet_another_decision_module_entry.c $(DECIDE)/decision.c $(COMMON)
build/Quest_3: $(MAIN)/main_executable_module.c $(LIB)/data_sort.c $(PROCESS)/data_process.c \
               $(DECIDE)/decision.c $(COMMON)

$(PROGRAMS): $(HEADERS) Makefile | build
	$(CC) $(CPPFLAGS) $(CFLAGS) $(filter %.c,$^) $(LDFLAGS) $(LDLIBS) -o $@

build:
	mkdir -p $@

clean:
	$(RM) $(PROGRAMS)

rebuild: clean
	$(MAKE) all
