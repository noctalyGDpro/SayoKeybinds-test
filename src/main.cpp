
#include <Geode/Geode.hpp>
#include <Geode/binding/PlayLayer.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    // Player 1 Jump
    listenForKeybindSettingPresses(
        "player-1-jump",
        [](Keybind const&, bool down, bool repeat, double timestamp) {
            if (repeat) return;

            if (auto layer = PlayLayer::get()) {
                if (!layer->m_isPaused) {
                    layer->queueButton(1, down, false, timestamp);
                }
            }
        }
    );

    // Player 2 Jump
    listenForKeybindSettingPresses(
        "player-2-jump",
        [](Keybind const&, bool down, bool repeat, double timestamp) {
            if (repeat) return;

            if (auto layer = PlayLayer::get()) {
                if (!layer->m_isPaused) {
                    layer->queueButton(1, down, true, timestamp);
                }
            }
        }
    );

    log::info("Sayo Keybinds loaded!");
}
