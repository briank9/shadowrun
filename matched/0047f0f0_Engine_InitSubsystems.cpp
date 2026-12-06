// STATUS: MATCH
void Subsys_ShutdownAll();
void Counter_Decrement();
void Crypto_ReleaseContext();
void Subsystems_ReleaseAndShutdown();
void Shutdown_ReleaseSubsystems();
void Subsystems_ReleaseRefcounted();

// FUNCTION: 0047f0f0
void Engine_InitSubsystems() {
  Subsys_ShutdownAll();
  Counter_Decrement();
  Crypto_ReleaseContext();
  Subsystems_ReleaseAndShutdown();
  Shutdown_ReleaseSubsystems();
  Subsystems_ReleaseRefcounted();
}
