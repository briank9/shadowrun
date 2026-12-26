// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "Width" of a menu element: takes a number (type 4), at least 0.
// NAME: XuiElement_SetPropWidth
struct Property {
    int type;
    float value;
};
struct Widget {
    char pad[12];
    float width, height;
    void changing(float, float);
    void changed(float, float);
};
extern Widget* __stdcall getWidget(unsigned);

// FUNCTION: 00b7b3f4
long __stdcall Xui_SetClampedFloatProp(void*, unsigned handle, const Property* value)
{
    Widget* widget = getWidget(handle);
    if (!widget || value->type != 4)
        return 0x80070057;
    float width = value->value;
    if (width < 0.0f)
        width = 0.0f;
    widget->changing(width, widget->height);
    widget->width = width;
    widget->changed(width, widget->height);
    return 0;
}
