#pragma once

class CDOTA_Modifier_FillerThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > hCasterList; // offset 0x1B18, size 0x18, align 8
    bool bStarted; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    int32 nCount; // offset 0x1B34, size 0x4, align 4
};
