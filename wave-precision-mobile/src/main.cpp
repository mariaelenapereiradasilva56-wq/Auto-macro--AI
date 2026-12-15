#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

// Initial UI prototype. The toggle is deliberately labelled as a prototype:
// it does not claim to change wave physics or input timing yet.
class $modify(WavePrecisionMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto menu = this->getChildByID("bottom-menu");
        if (!menu) return true;

        auto sprite = CircleButtonSprite::create(
            "W", CircleBaseColor::Cyan, CircleBaseSize::Medium
        );
        if (!sprite) return true;

        auto button = CCMenuItemSpriteExtra::create(
            sprite, this, menu_selector(WavePrecisionMenuLayer::onWavePrecision)
        );
        button->setID("wave-precision-button"_spr);
        menu->addChild(button);
        menu->updateLayout();
        return true;
    }

    void onWavePrecision(CCObject*) {
        auto mod = Mod::get();
        bool enabled = mod->getSettingValue<bool>("wave-buff");
        enabled = !enabled;
        mod->setSettingValue<bool>("wave-buff", enabled);

        auto status = enabled
            ? "<cg>VERDE — alternância ativada</c>"
            : "<cr>VERMELHO — alternância desativada</c>";

        FLAlertLayer::create(
            "Wave Precision Mobile",
            fmt::format(
                "{}\n\n<cy>Protótipo de interface:</c> o botão salva o estado, "
                "mas ainda não altera a física da Wave nem corrige o tempo dos toques.",
                status
            ),
            "OK"
        )->show();
    }
};
