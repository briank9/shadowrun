// STATUS: MATCH
// DOES: [Menus] Remembers the new value when one of the two sensitivity sliders is moved.
// NAME: CSettings_Control_PC::OnSliderChanged
struct Base {
    char reserved[0x190];
    int vf0B(void*, int*, int&);
};
struct CSettings_Control_PC : Base {
    void* first;
    void* second;
    char padding[0x44];
    int firstValue, secondValue;
    int vf0B(void*, int*, int&);
};

// FUNCTION: 0045fb10
int CSettings_Control_PC::vf0B(void* source, int* data, int& handled) {
    if (source == first) {
        firstValue = *data;
        handled = 1;
    } else if (source == second) {
        secondValue = *data;
        handled = 1;
    }
    if (!handled)
        return Base::vf0B(source, data, handled);
    return 0;
}
