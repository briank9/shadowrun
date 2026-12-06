// STATUS: MATCH
struct Subsys {
    void Sub_423070();
    void Sub_421f30();
    void Sub_414420();
    void Shutdown_ReleaseSubsystems();
};

// FUNCTION: 00423320
void Subsys::Shutdown_ReleaseSubsystems() {
    Sub_423070();
    Sub_421f30();
    Sub_414420();
}
