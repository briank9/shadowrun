// STATUS: MATCH
// DOES: [AI] Compares two requests for a path search.
// NAME: gaia::AIMap::PathRequest::IsEqual
// FUNCTION: 0x006014f0

struct Str20_006014f0 {
    char data[0x20];
    bool Equals(const Str20_006014f0& rhs) const;
};

struct Sub4_006014f0 {
    int val;
    bool Equals(const Sub4_006014f0& rhs) const;
};

struct Sub18_006014f0 {
    char data[0x18];
    int GetVal() const;
};

struct Obj_006014f0 {
    Str20_006014f0 m_0;
    Str20_006014f0 m_20;
    Str20_006014f0 m_40;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char pad_62[2];
    int m_64;
    int m_68;
    float m_6c;
    int m_70;
    Sub4_006014f0 m_74;
    Sub18_006014f0 m_78;
    Str20_006014f0 m_90;
    int m_b0;

    bool Equals(const Obj_006014f0& rhs) const;
};

bool Obj_006014f0::Equals(const Obj_006014f0& rhs) const {
    if (m_0.Equals(rhs.m_0)
        && m_20.Equals(rhs.m_20)
        && m_40.Equals(rhs.m_40)
        && m_60 == rhs.m_60
        && m_70 == rhs.m_70
        && m_74.Equals(rhs.m_74)
        && m_68 == rhs.m_68
        && m_64 == rhs.m_64
        && m_78.GetVal() == rhs.m_78.GetVal()
        && m_61 == rhs.m_61
        && m_90.Equals(rhs.m_90)
        && m_b0 == rhs.m_b0
        && (double)m_6c == (double)rhs.m_6c) {
        return true;
    }
    return false;
}
