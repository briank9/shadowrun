// STATUS: 13.3% full hkClassMember::getTypeName translation; minor regalloc and hkString::assign header offset diff
// FUNCTION: 00a50630
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct hkString {
    struct Data {
        int m_length;
        int m_capacity;
        int m_refCount;
    };
    char* m_string;

    static int __cdecl strLen(const char* s);
    static void __cdecl strNcpy(char* dst, const char* src, int n);
    static void __cdecl release(Data* d);
    static Data* __cdecl allocData(int len);
    static int __cdecl printfTo(hkString* self, const char* fmt, ...);
    static void __cdecl copyToBuf(const char* src, int len, char* dst);

    __forceinline hkString() {
        Data* empty = (Data*)0x195b904;
        empty->m_refCount++;
        m_string = (char*)0x195b910;
    }

    __forceinline ~hkString() {
        Data* d = (Data*)(m_string - 0xc);
        if (--d->m_refCount < 0) {
            release(d);
        }
    }

    __forceinline void setLengthAndCopy(const char* s, int len) {
        Data* d = (Data*)(m_string - 0xc);
        if (d->m_capacity < len || d->m_refCount > 0) {
            if (--d->m_refCount < 0) {
                release(d);
            }
            d = allocData(len);
            m_string = (char*)d + 0xc;
        }
        strNcpy(m_string, s, len + 1);
        ((Data*)(m_string - 0xc))->m_length = len;
    }

    __forceinline void operator=(const char* s) {
        if (s && s[0] != '\0') {
            setLengthAndCopy(s, strLen(s));
        } else {
            Data* d = (Data*)(m_string - 0xc);
            if (--d->m_refCount < 0) {
                release(d);
            }
            Data* empty = (Data*)0x195b904;
            empty->m_refCount++;
            m_string = (char*)0x195b910;
        }
    }

    __forceinline int getLength() const {
        return ((Data*)(m_string - 0xc))->m_length;
    }
};

struct hkClass {
    const char* __thiscall getName() const;
};

struct hkClassEnum {
    const char* m_name;
};

struct hkClassMember {
    const char* m_name;          // +0x00
    const hkClass* m_class;      // +0x04
    const hkClassEnum* m_enum;   // +0x08
    unsigned char m_type;        // +0x0c
    unsigned char m_subtype;     // +0x0d
    short m_cArraySize;          // +0x0e

    int __thiscall getTypeName(char* buf, int bufLen) const;
};

struct TypeProps {
    unsigned char m_type;
    const char* m_name;
    short m_size;
    short m_align;
};

static const TypeProps* const g_typeProps = (const TypeProps*)0xfcad60;

// FUNCTION: 00a50630
int __thiscall hkClassMember::getTypeName(char* buf, int bufLen) const
{
    int type = m_type;
    hkString name;
    if (type < 0x14 || type == 0x1b || type == 0x1d) {
        void (__fastcall *fn)(hkString*, int, int) = (void (__fastcall*)(hkString*, int, int))0xa501f0;
        fn(&name, 0, m_cArraySize);
    } else if (type == 0x14) {
        if (m_class) {
            hkString::printfTo(&name, "struct %s*", m_class->getName());
        } else if (m_subtype == 2) {
            name = (const char*)0xfcac0c;
        } else {
            name = (const char*)0xfcaf90;
        }
    } else if (type == 0x16 || type == 0x1a) {
        const char* arrName = (type == 0x16) ? "hkArray" : "hkSimpleArray";
        int st = m_subtype;
        if (st < 0x14 || st == 0x1d) {
            hkString::printfTo(&name, "%s&lt;%s&gt;", arrName, g_typeProps[st].m_name);
        } else if (st == 0x14) {
            if (m_class) {
                hkString::printfTo(&name, "%s&lt;%s*&gt;", arrName, m_class->getName());
            } else {
                hkString::printfTo(&name, "%s&lt;void*&gt;", arrName);
            }
        } else if (st == 0x19) {
            hkString::printfTo(&name, "%s&lt;struct %s&gt;", arrName, m_class->getName());
        } else if (st == 0x1c) {
            hkString::printfTo(&name, "%s&lt;struct hkVariant&gt;", arrName);
        }
    } else if (type == 0x18) {
        hkString::printfTo(&name, "enum %s", m_enum->m_name);
    } else if (type == 0x19) {
        if (m_cArraySize == 0) {
            hkString::printfTo(&name, "struct %s", m_class->getName());
        } else {
            hkString::printfTo(&name, "struct %s[%i]", m_class->getName(), (int)m_cArraySize);
        }
    }

    hkString::copyToBuf(name.m_string, bufLen, buf);
    return name.getLength();
}
