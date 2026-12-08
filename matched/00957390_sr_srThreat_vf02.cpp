// STATUS: MATCH
namespace gaia {
struct Threat {
    wchar_t* vf02(int t);
};
}
namespace sr {
struct srThreat : gaia::Threat {
    wchar_t* vf02(int t);
};
}
// FUNCTION: 00957390
wchar_t* sr::srThreat::vf02(int t) {
    switch (t) {
    case 7: return L"hologram";
    case 8: return L"minion";
    case 9: return L"zombie";
    }
    return gaia::Threat::vf02(t);
}
