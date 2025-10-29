#include <iostream>
#include "../libUtils_v1/Utils.h"
#include "UI.h"

void UI::initUI() {
    std::cout << "UI Initialized" << std::endl;
    Utils utils;
    utils.printUtilsVersion();
}