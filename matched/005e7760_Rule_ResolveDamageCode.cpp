// STATUS: MATCH
// DOES: [AI] Finds the block of an area that has cells of a given zone, trying the middle blocks first.
// NAME: gaia::AIMap::Area::FindBlockWithZone
struct Rule {
    unsigned short reserved, first, second, pad;
    unsigned short slots[16];
    char pad28[0x38 - 0x28];
    bool FindIdSlot(unsigned id, const unsigned& flags) const; // 0x5fd1c0
};

#define MATCHES(i) (rules[i].FindIdSlot(0, flags) || rules[i].FindIdSlot(0xff1, flags) || \
                    (rules[i].second && rules[i].first && rules[i].FindIdSlot(id, flags)))

struct RuleSet {
    Rule rules[16];
    int ResolveDamageCode(unsigned id, const unsigned& flags) const;
};

// FUNCTION: 005e7760
int RuleSet::ResolveDamageCode(unsigned id, const unsigned& flags) const
{
    if (MATCHES(5)) return 5;
    if (MATCHES(9)) return 9;
    if (MATCHES(6)) return 6;
    if (MATCHES(10)) return 10;
    if (MATCHES(4)) return 4;
    if (MATCHES(8)) return 8;
    if (MATCHES(7)) return 7;
    if (MATCHES(11)) return 11;
    if (MATCHES(1)) return 1;
    if (MATCHES(2)) return 2;
    if (MATCHES(13)) return 13;
    if (MATCHES(14)) return 14;
    if (MATCHES(0)) return 0;
    if (MATCHES(12)) return 12;
    if (MATCHES(3)) return 3;
    if (MATCHES(15)) return 15;
    return -1;
}
