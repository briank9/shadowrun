// STATUS: MATCH
// DOES: [Teams] Returns whether two teams are allied: 0xfc and 0xfe have no allies, 0xfd is allied with all others, else the numbers must be equal.
struct Code {
    int value;
    bool operator==(const Code& other) const;
};
// FUNCTION: 004e8e80
bool Code::operator==(const Code& other) const {
    if (other.value == 252 || value == 252) return false;
    if (other.value == 253 || value == 253) return true;
    if (other.value == 254 || value == 254) return false;
    return other.value == value;
}
