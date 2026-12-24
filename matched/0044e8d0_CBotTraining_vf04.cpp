// STATUS: MATCH
// DOES: [Menus] Plays the animation of the button for the bot skill that got the focus.
// NAME: CBotTraining::OnSetFocus
void __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);

struct Holder {
    void* scene;
    void ForwardFiveToMember(int a, int b, int c, int d, int e);
};

struct CSRLogo {
    void* vt;
    Holder holder;
    int vf04(unsigned id, int b, int* h);
};

struct CBotTraining : CSRLogo {
    char pad8[0x54 - 0x8];
    unsigned f54; unsigned f58; unsigned f5c; unsigned f60; unsigned f64;
    int vf04(unsigned id, int b, int* h);
};

// FUNCTION: 0044e8d0
int CBotTraining::vf04(unsigned id, int b, int* h) {
    if (id == f54) {
        Xui_GetValueByName(holder.scene, L"btn_Training", &b);
        Xui_GetValueByName(holder.scene, L"endbtn_Training", &id);
        Xui_PropagateToChildrenChecked(holder.scene, b, b, id, 0, 1);
        *h = 1;
        return 0;
    }
    if (id == f58) {
        Xui_GetValueByName(holder.scene, L"btn_Easy", &b);
        Xui_GetValueByName(holder.scene, L"endbtn_Easy", &id);
        Xui_PropagateToChildrenChecked(holder.scene, b, b, id, 0, 1);
        *h = 1;
        return 0;
    }
    if (id == f5c) {
        Xui_GetValueByName(holder.scene, L"btn_Medium", &b);
        Xui_GetValueByName(holder.scene, L"endbtn_Medium", &id);
        Xui_PropagateToChildrenChecked(holder.scene, b, b, id, 0, 1);
        *h = 1;
        return 0;
    }
    if (id == f60) {
        Xui_GetValueByName(holder.scene, L"btn_Hard", &b);
        Xui_GetValueByName(holder.scene, L"endbtn_Hard", &id);
        Xui_PropagateToChildrenChecked(holder.scene, b, b, id, 0, 1);
        *h = 1;
        return 0;
    }
    if (id == f64) {
        Xui_GetValueByName(holder.scene, L"btn_Insane", &b);
        Xui_GetValueByName(holder.scene, L"endbtn_Insane", &id);
        holder.ForwardFiveToMember(b, b, id, 0, 1);
        *h = 1;
        return 0;
    }
    if (*h == 0)
        CSRLogo::vf04(id, b, h);
    return 0;
}
