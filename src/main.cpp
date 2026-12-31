#include <Geode/Geode.hpp>
#include <Geode/binding/PlayLayer.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    listenForKeybindSettingPresses(
        "player-1-jump",
        [](Keybind const&, bool down, bool repeat, double) {
            if (repeat) return;

            if (auto layer = PlayLayer::get()) {
                if (!layer->m_isPaused) {
                    layer->handleButton(down, 1, true);
                }
            }
        }
    );

    listenForKeybindSettingPresses(
        "player-2-jump",
        [](Keybind const&, bool down, bool repeat, double) {
            if (repeat) return;

            if (auto layer = PlayLayer::get()) {
                if (!layer->m_isPaused) {
                    layer->handleButton(down, 1, false);
                }
            }
        }
    );

    log::info("Sayo Keybinds loaded!");
}
