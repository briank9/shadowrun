// STATUS: MATCH
// DOES: [Teams] Returns whether two teams differ as enemies: 0xfc is the enemy of all, 0xfd and 0xfe are the enemy of nobody.
struct Code {
    int value;
    bool operator!=(const Code& other) const;
};
// FUNCTION: 004e8e30
bool Code::operator!=(const Code& other) const {
    if (other.value == 252 || value == 252) return true;
    if (other.value == 253 || value == 253) return false;
    if (other.value == 254 || value == 254) return false;
    return other.value != value;
}
