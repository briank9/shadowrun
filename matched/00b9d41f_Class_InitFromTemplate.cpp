// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of a multi-line text presenter: copies the six standard colours; no brushes yet.
// NAME: XuiMultilineTextPresenter_ctor
extern int g_class_init_template[6];

struct ClassInit {
    int f0;
    int copy[6];
    int zeroed[6];

    ClassInit* InitFromTemplate();
};

// FUNCTION: 00b9d41f
ClassInit* ClassInit::InitFromTemplate() {
    for (int i = 0; i < 6; i++) {
        copy[i] = g_class_init_template[i];
    }
    for (int j = 0; j < 6; j++) {
        zeroed[j] = 0;
    }
    return this;
}
