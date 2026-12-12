// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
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

// FUNCTION: 00b7b467
long __stdcall Widget_SetSizeFromParam(void*, unsigned handle, const Property* value)
{
    Widget* widget = getWidget(handle);
    if (!widget || value->type != 4)
        return 0x80070057;
    float height = value->value;
    if (height < 0.0f)
        height = 0.0f;
    widget->changing(widget->width, height);
    widget->height = height;
    widget->changed(widget->width, height);
    return 0;
}
