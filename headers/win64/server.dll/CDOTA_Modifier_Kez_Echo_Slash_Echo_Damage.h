#pragma once

class CDOTA_Modifier_Kez_Echo_Slash_Echo_Damage : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 echo_base_damage; // offset 0x1B18, size 0x4, align 4
    int32 katana_echo_damage; // offset 0x1B1C, size 0x4, align 4
};
