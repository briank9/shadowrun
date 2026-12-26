// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Clears +0x04 of the object, sets +0x00 to 8, sets +0x02 to 65535, sets +0x08 to 0.01, sets +0x0c to 0.001, sets +0x10 to 0.01 and returns the object.
// NAME: Havok_Obj_Init_00a40830
// Havok-style settings block: type 8, mask -1, zero, and two tolerances (0.01 and 0.001, the first also reused last).
struct Settings { unsigned short a0; unsigned short a2; float f4; float f8; float fc; float f10; Settings() throw(); };

// FUNCTION: 00a40830
Settings::Settings() throw()
{
    f4 = 0.0f;
    a0 = 8;
    a2 = 0xffff;
    f8 = 0.01f;
    fc = 0.001f;
    f10 = 0.01f;
}
