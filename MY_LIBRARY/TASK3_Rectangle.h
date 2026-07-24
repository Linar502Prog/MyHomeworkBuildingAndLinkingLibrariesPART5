#pragma once
#include"TASK3_Quadrangle.h"
class rectangle :public quadrangle {
public:
	FIGURELIBRARY_API rectangle(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D);
	FIGURELIBRARY_API bool check() override;
};