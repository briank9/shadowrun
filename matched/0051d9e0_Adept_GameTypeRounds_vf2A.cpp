// FUNCTION: 0051d9e0
// FLAGS: /O2 /Gy
struct Rounds {
    char pad[0xa8];
    int m_a8;
    bool vf2A(bool flag);
};
bool Rounds::vf2A(bool flag) {
    if (flag) {
        switch (m_a8) {
        case 1:
        case 6:
            return true;
        }
    }
    switch (m_a8) {
    case 0:
        return false;
    case 1:
        return false;
    case 2:
        return true;
    case 3:
        return true;
    case 4:
        return true;
    case 5:
        return true;
    case 6:
        return false;
    case 7:
        return false;
    case 8:
        return false;
    case 9:
        return false;
    default:
        return false;
    }
}
