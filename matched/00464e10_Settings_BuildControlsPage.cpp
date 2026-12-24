// STATUS: MATCH
// DOES: [Menus] PC controls page of the settings: builds the table of the 18 key buttons, two for each command, with the command that each row changes on the movement, actions and HUD tab.
// NAME: CSettings_Control_PC::BuildKeyTable
struct Control {
    int button, movement, unused, actions, hud;
    int moveId, reserved, actionId, hudId, column;
    Control() : button(0), movement(0), unused(0), actions(0), hud(0), reserved(0) {}
};

struct ControlList {
    int allocator;
    Control *first, *last, *limit;
    void reserve(unsigned);
    void push_back(const Control&);
    Control& back() { return last[-1]; }
};

struct Settings {
    char pad[0x1c0];
    ControlList controls;
    int Resolve(const wchar_t*, int*);

    __forceinline void Add(Control& row, int column, const wchar_t* button,
                           const wchar_t* move, const wchar_t* action, const wchar_t* hud) {
        row.column = column;
        controls.push_back(row);
        Resolve(button, &controls.back().button);
        if (move) Resolve(move, &controls.back().movement);
        if (action) Resolve(action, &controls.back().actions);
        Resolve(hud, &controls.back().hud);
    }

    __forceinline void Pair(Control& row, int m, int a, int h,
                            const wchar_t* left, const wchar_t* right,
                            const wchar_t* move, const wchar_t* action, const wchar_t* hud) {
        row.moveId = m;
        row.actionId = a;
        row.hudId = h;
        Add(row, 0, left, move, action, hud);
        Add(row, 1, right, move, action, hud);
    }

    void BuildControlsPage();
};

// FUNCTION: 00464e10
void Settings::BuildControlsPage() {
    controls.reserve(14);
    Control row;
    Pair(row, 0x26, 0x13, 0x41, L"btn_Controls1", L"btn_Controls2",
         L"txt_settings_movement1", L"txt_settings_actions1", L"txt_settings_hud1");
    Pair(row, 0x28, 0x1c, 0x42, L"btn_Controls3", L"btn_Controls4",
         L"txt_settings_movement2", L"txt_settings_actions2", L"txt_settings_hud2");
    Pair(row, 0x29, 0x1b, 0x43, L"btn_Controls5", L"btn_Controls6",
         L"txt_settings_movement3", L"txt_settings_actions3", L"txt_settings_hud3");
    Pair(row, 0x27, 0x16, 0x4f, L"btn_Controls7", L"btn_Controls8",
         L"txt_settings_movement4", L"txt_settings_actions4", L"txt_settings_hud4");
    Pair(row, 0x15, 0x4e, 0x1d, L"btn_Controls9", L"btn_Controls10",
         L"txt_settings_movement5", L"txt_settings_actions5", L"txt_settings_hud5");
    Pair(row, 0x4c, 0x18, 0x5a, L"btn_Controls11", L"btn_Controls12",
         L"txt_settings_movement6", L"txt_settings_actions6", L"txt_settings_hud6");
    Pair(row, 0x1a, 0, 0x57, L"btn_Controls13", L"btn_Controls14",
         L"txt_settings_movement7", 0, L"txt_settings_hud7");
    Pair(row, 0, 0, 0x59, L"btn_Controls15", L"btn_Controls16", 0, 0, L"txt_settings_hud8");
    Pair(row, 0, 0, 0x58, L"btn_Controls17", L"btn_Controls18", 0, 0, L"txt_settings_hud10");
}
