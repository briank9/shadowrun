// Curves: a value for each moment between 0 and 1.
#pragma once

#include "Pixy.h"

namespace PixelStorm
{
// The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) Curve : public Pixy
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Curve(ClassData* classData);
    virtual ~Curve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time) = 0;
    virtual void ScaleAndOffset(float scale, float offset) = 0;

    static PixyClassData* s_class;                                     // 0x01941a2c
};

// Another random value each time.
class RandomCurve : public Curve
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    RandomCurve(ClassData* classData);
    virtual ~RandomCurve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time);
    virtual void ScaleAndOffset(float scale, float offset);

    static PixyClassData* s_class;                                     // 0x01942bf4
};

// One value for the first half, another one for the second half.
class BinaryCurve : public Curve
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    BinaryCurve(ClassData* classData);
    virtual ~BinaryCurve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time);
    virtual void ScaleAndOffset(float scale, float offset);

    static PixyClassData* s_class;                                     // 0x01942bf8

private:
    float m_first;                                                     // +0x08
    float m_second;                                                    // +0x0c
};

// Always the same value.
class ConstantCurve : public Curve
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    ConstantCurve(ClassData* classData);
    virtual ~ConstantCurve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time);
    virtual void ScaleAndOffset(float scale, float offset);

    void SetValue(float value) { m_value = value; }

    static PixyClassData* s_class;                                     // 0x01942c04

protected:
    float m_value;                                                     // +0x08
};

// A smooth curve: a polynomial of the third degree. The value of the base class is its value at 0.
class SplineCurve : public ConstantCurve
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    SplineCurve(ClassData* classData);
    virtual ~SplineCurve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time);
    virtual void ScaleAndOffset(float scale, float offset);

    static PixyClassData* s_class;                                     // 0x01942c00

private:
    float m_cubic;                                                     // +0x0c
    float m_square;                                                    // +0x10
    float m_linear;                                                    // +0x14
};
}
