// STATUS: MATCH
// NAME: gaia::Trigger::UnregisterCondition
// DOES: [Scripts] Removes a condition from the list of watching conditions of a trigger.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct CinemaTrigger {
    char pad[0x88];
    std::vector<int> entries;
    void Remove(int id);
};
// FUNCTION: 005b5440
void CinemaTrigger::Remove(int id) {
    for (std::vector<int>::iterator it = entries.begin(); it != entries.end(); ++it) {
        if (*it == id) {
            entries.erase(it);
            return;
        }
    }
}
