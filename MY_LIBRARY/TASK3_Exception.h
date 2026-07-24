#pragma once
#include"FIGURE_LIB.h"
#include<iostream>
class ErrorCreatingFigure : public std::domain_error {
public:
	FIGURELIBRARY_API ErrorCreatingFigure(const std::string& error);
};