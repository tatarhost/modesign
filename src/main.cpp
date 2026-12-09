#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(ModeSignMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto icon = CCSprite::createWithSpriteFrameName("GJ_optionsBtn_001.png");
        if (!icon) icon = CCSprite::create();
        if (icon) {
            icon->setColor({255, 255, 255});
            icon->setScale(0.72f);
            auto button = CCMenuItemSpriteExtra::create(
                icon, this, menu_selector(ModeSignMenuLayer::onModeSign)
            );
            if (auto menu = this->getChildByID("bottom-menu")) {
                button->setID("modesign-open"_spr);
                menu->addChild(button);
                menu->updateLayout();
            }
        }
        return true;
    }

    void onModeSign(CCObject*) {
        FLAlertLayer::create(
            "MODESIGN / VISUAL WORKSPACE",
            "ModeSign v0.1.0\n\n"
            "BLACK / WHITE EDITOR SHELL\n"
            "Texture-pack workflow is being brought online.\n\n"
            "The first build verifies the Geode 5.11.2 "
            "desktop and Android targets. Texture replacement "
            "and background animation are not enabled in this "
            "preview build yet.",
            "CLOSE"
        )->show();
    }
};
