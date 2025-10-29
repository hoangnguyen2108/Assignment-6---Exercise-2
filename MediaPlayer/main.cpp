#include "libUI/UI.h"
#include "libAudioEngine/AudioEngine.h"

int main() {
    UI ui;
    libAudioEngine audioEngine;
    ui.initUI();
    audioEngine.initAudio();
    return 0;
}