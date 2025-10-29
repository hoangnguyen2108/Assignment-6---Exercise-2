
#include <iostream>
#include "../libUtils_v2/Utils.h"
#include "AudioEngine.h"

void libAudioEngine::initAudio() {
    std::cout << "Audio Engine Initialized" << std::endl;
    Utils utils;
    utils.printUtilsVersion();
}