// STATUS: MATCH
// DOES: [Menus] Shows a message box, either with a text number or with a finished text.
// NAME: sr::XUIMessageBoxCommand::Execute
struct StateId { int v; };
void State_TransitionTo(int state, StateId id, bool flag);   // 0x73ca00

struct WStr {
    const wchar_t* p;
    bool IsBlank() const;   // 0x466dc0
};

struct Ui {
    char pad_0[0x88];
    int field_88;
    void ShowMessage(int text, bool a, bool b, bool c, bool d);                       // 0x45c2f0
    void ShowMessageText(const wchar_t* text, int title, bool a, bool b, bool c, bool d); // 0x45c670
};
extern Ui* DAT_011e82a0;

namespace sr {
struct XUICommand {
    int field_04;
    int field_08;
    virtual void vf00();
};
struct XUIMessageBoxCommand : XUICommand {
    int field_0c;
    WStr m_text;
    bool field_14;
    int field_18;
    int field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
    virtual void vf00();
};

// FUNCTION: 0073dd30
void XUIMessageBoxCommand::vf00() {
    StateId s = { 4 };
    State_TransitionTo(field_08, s, true);
    if (m_text.IsBlank())
        DAT_011e82a0->ShowMessage(field_0c, field_14, field_20, field_21, field_22);
    else
        DAT_011e82a0->ShowMessageText(m_text.p, field_18, field_14, field_20, field_21, field_22);
    int v = field_1c;
    if (v != 0)
        DAT_011e82a0->field_88 = v;
}
}
