// The functions of the library D3DX that the game calls.
#pragma once

#include "Direct3D.h"

namespace DirectX
{
class Effect;
class EffectIncludeManager;

// A name that has a value while a shader is compiled.
struct ShaderConstant
{
    const char* m_name;                                                // +0x00  0 ends a list
    const char* m_value;                                               // +0x04
};

// Turns the source text of an effect into code for the graphics card.
class EffectCompiler : public DriverObject
{
public:
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F(); virtual void Vf10(); virtual void Vf11();
    virtual void Vf12(); virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16();
    virtual void Vf17(); virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F(); virtual void Vf20();
    virtual void Vf21(); virtual void Vf22(); virtual void Vf23(); virtual void Vf24(); virtual void Vf25();
    virtual void Vf26(); virtual void Vf27(); virtual void Vf28(); virtual void Vf29(); virtual void Vf2A();
    virtual void Vf2B(); virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E(); virtual void Vf2F();
    virtual void Vf30(); virtual void Vf31(); virtual void Vf32(); virtual void Vf33(); virtual void Vf34();
    virtual void Vf35(); virtual void Vf36(); virtual void Vf37(); virtual void Vf38(); virtual void Vf39();
    virtual void Vf3A();
    virtual int __stdcall CompileEffect(unsigned long flags, const char* unknown, DriverObject** code);   // +0xec
};
}

extern "C"
{
int __stdcall D3DXCreateTextureFromFileExA(DirectX::Direct3DDevice* device, const char* file, unsigned width, unsigned height,
    unsigned numLevels, unsigned long usage, int format, int pool, unsigned long filter, unsigned long levelFilter,
    unsigned long colorKey, void* information, void* palette, DirectX::Texture** texture);
int __stdcall D3DXCreateTextureFromFileInMemoryEx(DirectX::Direct3DDevice* device, const void* data, unsigned size, unsigned width,
    unsigned height, unsigned numLevels, unsigned long usage, int format, int pool, unsigned long filter,
    unsigned long levelFilter, unsigned long colorKey, void* information, void* palette, DirectX::Texture** texture);
int __stdcall D3DXSaveTextureToFileInMemory(DirectX::DataBlock** block, int format, DirectX::Texture* texture, const void* palette);
const char* __stdcall D3DXGetVertexShaderProfile(DirectX::Direct3DDevice* device);
const char* __stdcall D3DXGetPixelShaderProfile(DirectX::Direct3DDevice* device);
int __stdcall D3DXCreateEffect(DirectX::Direct3DDevice* device, const void* code, unsigned size,
    const DirectX::ShaderConstant* constants, DirectX::EffectIncludeManager* includes, unsigned long flags,
    DirectX::DriverObject* pool, DirectX::Effect** effect, DirectX::DriverObject** errors);
int __stdcall D3DXCreateEffectCompilerFromFileA(const char* file, const DirectX::ShaderConstant* constants,
    DirectX::EffectIncludeManager* includes, unsigned long flags, DirectX::EffectCompiler** compiler,
    DirectX::DriverObject** errors);
}
