// STATUS: MATCH
void enterNetworkLock();
void leaveNetworkLock();
struct Guard {
    Guard() { enterNetworkLock(); }
    ~Guard() { leaveNetworkLock(); }
};
struct User { virtual ~User(); };
struct PartyUser : User {};
struct Party {
    User* get(int);
    PartyUser* partyUser(int);
};

// FUNCTION: 0068cee0
PartyUser* Party::partyUser(int index) {
    Guard guard;
    User* user = get(index);
    return dynamic_cast<PartyUser*>(user);
}
