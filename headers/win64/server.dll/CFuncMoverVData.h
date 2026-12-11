#pragma once

class CFuncMoverVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0xA8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    CPiecewiseCurve m_startCurve; // offset 0x28, size 0x40, align 8 | MPropertyFriendlyName MPropertyDescription
    CPiecewiseCurve m_stopCurve; // offset 0x68, size 0x40, align 8 | MPropertyFriendlyName MPropertyDescription
};
