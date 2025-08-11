#pragma once

void check_assert(int condition, const char* expression, const char* file, int line, const char* function);

#define assert(condition) check_assert((condition), #condition, __FILE__, __LINE__, __func__)