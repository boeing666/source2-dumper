#pragma once

class CCitadel_Item_SixGeeseALayingVData : public CitadelItemVData /*0x0*/  // sizeof 0x11E8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CSubclassName< 5 > m_HatchedItem; // offset 0x11B8, size 0x10, align 8
    CSoundEventName m_strHatchSound; // offset 0x11C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_EggBuffNotificationModifier; // offset 0x11D8, size 0x10, align 8
};
