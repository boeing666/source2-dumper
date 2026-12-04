#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RageBand : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 switch_stacks_kept_pct; // offset 0x1B18, size 0x4, align 4
    int32 rage_attack_damage_pct; // offset 0x1B1C, size 0x4, align 4
};
