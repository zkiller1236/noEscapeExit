#include <Geode/Geode.hpp>
#include <Geode/modify/Modify.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <cocos2d.h>
using namespace geode::prelude;

class $modify(PauseLayer) {
    void keyDown(cocos2d::enumKeyCodes key, double timestamp) {
        if (key == cocos2d::KEY_Escape) {
            // resume instead of exiting
            this->onResume(nullptr);
            return;
        }
        // let the pause menu handle other keys
        PauseLayer::keyDown(key, timestamp);
    }
};

$execute {
    log::info("noEscapeExit mod loaded");
}