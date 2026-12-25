// STATUS: MATCH (returns the new value (--g))
// DOES: [Animation] Counts down the number of users of the animation classes.
// FUNCTION: 0048f570
extern int DAT_01276908;

int Counter_Decrement() {
    return --DAT_01276908;
}
