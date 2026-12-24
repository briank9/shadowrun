// STATUS: MATCH
// DOES: [Data] Turns the number of a player statistic into the property id under which Games for Windows LIVE stores it.
// NAME: LiveStats_GetPropertyId
// FUNCTION: 0077b7d0
int Map_EnumToStringId(int e)
{
    int r = 0;
    switch (e) {
    case 0x0:
        return 0x10000034;
    case 0x1:
        return 0x10000029;
    case 0x2:
        return 0x10000028;
    case 0x3:
        return 0x10000002;
    case 0x4:
        return 0x10000023;
    case 0x5:
        return 0x10000016;
    case 0x6:
        return 0x10000004;
    case 0x7:
        return 0x10000005;
    case 0x8:
        return 0x10000019;
    case 0x9:
    case 0x30:
        return 0x1000001b;
    case 0xa:
    case 0x2f:
        return 0x1000001a;
    case 0xb:
        return 0x10000017;
    case 0xc:
        return 0x10000020;
    case 0xd:
        return 0x1000001e;
    case 0xe:
        return 0x1000001f;
    case 0xf:
        return 0x10000022;
    case 0x10:
        return 0x10000021;
    case 0x11:
        return 0x10000035;
    case 0x12:
        return 0x10000001;
    case 0x13:
        return 0x10000006;
    case 0x14:
        return 0x10000007;
    case 0x15:
        return 0x10000008;
    case 0x16:
        return 0x10000009;
    case 0x17:
        return 0x1000000a;
    case 0x18:
        return 0x1000000b;
    case 0x19:
        return 0x1000000c;
    case 0x1a:
        return 0x1000000d;
    case 0x1b:
        return 0x1000000e;
    case 0x1c:
        return 0x1000000f;
    case 0x1d:
        return 0x10000010;
    case 0x1e:
        return 0x10000011;
    case 0x1f:
        return 0x10000012;
    case 0x20:
        return 0x10000013;
    case 0x21:
        return 0x10000014;
    case 0x22:
        return 0x10000015;
    case 0x26:
        return 0x1000002a;
    case 0x27:
        return 0x10000024;
    case 0x28:
        return 0x10000025;
    case 0x29:
        return 0x10000026;
    case 0x2a:
        return 0x10000027;
    case 0x23:
        return 0x10000036;
    case 0x24:
        return 0x10000037;
    case 0x25:
        return 0x10000038;
    case 0x2b:
        return 0x1000002c;
    case 0x2c:
        return 0x1000002d;
    case 0x2d:
        return 0x1000002e;
    case 0x2e:
        return 0x1000002b;
    case 0x31:
        return 0x1000002f;
    case 0x32:
        return 0x10000030;
    case 0x33:
        r = 0x10000032;
    }
    return r;
}
