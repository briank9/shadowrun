// STATUS: MATCH (from twin 00734d50)
// DOES: [HUD] Tells the smartlink screen, when it is on top, whether the crosshair is on a team mate.
// NAME: XUIHudManager_SetSmartlinkOnTeammate_00734740
#define _SECURE_SCL 0
#include <vector>

struct Widget { void SetPressState(int state); };
extern Widget* g_current;
struct Menu {
    char pad_0[0x40];
    std::vector<Widget*> items;

    unsigned Count() { return items.size(); }
    Widget* Top() {
        if (Count() == 0)
            return 0;
        return items[Count() - 1];
    }
    void NotifyIfCurrentMatches(int state);
};

// FUNCTION: 00734740
void Menu::NotifyIfCurrentMatches(int state)
{
    Widget* current = g_current;
    if (current && Top() == current)
        current->SetPressState(state);
}
