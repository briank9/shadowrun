// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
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
