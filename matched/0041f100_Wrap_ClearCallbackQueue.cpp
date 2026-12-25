// STATUS: MATCH
// NAME: CXUISceneManager::ClearAlerts
// DOES: [Menus] Clears the queue of alerts of the menu manager.
// Wrap_ClearCallbackQueue: adjusts ecx by 0x74 and tail-jumps to Class_ClearCallbackQueue (0x4197a0)
void __fastcall Class_ClearCallbackQueue(void* self);

// FUNCTION: 0041f100
void __fastcall Wrap_ClearCallbackQueue(char* self) { Class_ClearCallbackQueue(self + 0x74); }
