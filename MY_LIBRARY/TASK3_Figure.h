#pragma once
#include"FIGURE_LIB.h"
class figure {
protected:
	int _sides_count = 0;
public:
	FIGURELIBRARY_API figure();
	FIGURELIBRARY_API int get_sides_count();
	FIGURELIBRARY_API virtual bool check();
	FIGURELIBRARY_API virtual void print_info(figure* Figure);
	FIGURELIBRARY_API virtual ~figure();
};