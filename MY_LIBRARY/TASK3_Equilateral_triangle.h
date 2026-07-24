#pragma once
#include"FIGURE_LIB.h"
#include"TASK3_Triangle.h"
class equilateral_triangle : public triangle {
public: FIGURELIBRARY_API equilateral_triangle(int a, int b, int c, int A, int B, int C);
	  FIGURELIBRARY_API bool check() override;
};