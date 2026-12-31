#include <Geode/Geode.hpp>
#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;

$on_game(Loaded) {
    listenForKeybindSettingPresses("player-1-jump",
        [](Keybind const&, bool down, bool repeat, double) {
            if (down && !repeat)
                log::info("Player 1 key pressed!");
        }
    );

    listenForKeybindSettingPresses("player-2-jump",
        [](Keybind const&, bool down, bool repeat, double) {
            if (down && !repeat)
                log::info("Player 2 key pressed!");
        }
    );

    listenForKeybindSettingPresses("place-checkpoint",
        [](Keybind const&, bool down, bool repeat, double) {
            if (down && !repeat)
                log::info("Place checkpoint key pressed!");
        }
    );

    listenForKeybindSettingPresses("remove-checkpoint",
        [](Keybind const&, bool down, bool repeat, double) {
            if (down && !repeat)
                log::info("Remove checkpoint key pressed!");
        }
    );

    log::info("Sayo Keybinds loaded!");
}
