// STATUS: MATCH
// DOES: [Input] Calls virtual function 2 of the object; virtual function 1 of DirectX::DeviceValueBinding and 4 more classes.
struct JoystickSwitchBinding {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    void __thiscall vf01(int a, int b);
};

// FUNCTION: 0076acb0
void __thiscall JoystickSwitchBinding::vf01(int a, int b)
{
    this->vf02();
}
