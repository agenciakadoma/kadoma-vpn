// rea decompile_all
// name: FUN_00579840
// address: 0x579840
// body: available
// range: 0x579840-0x579ad5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00579840(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1e0 [192];
  undefined1 local_120 [120];
  undefined1 local_a8 [40];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_a8 + 0xa4);
  if (param_2 != 0) {
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    FUN_00531d70();
    iVar2 = FUN_004d6630(0x1315,&local_30);
    if (iVar2 != 0) {
      memset(local_120,0,0x78);
      FUN_0056e900();
      cVar1 = FUN_005701e0(&local_30);
      if (cVar1 != '\0') {
        uVar3 = FUN_0057f990();
        FUN_00451820(uVar3);
        iVar2 = FUN_00532280(0x1315,&local_30);
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)FUN_0056bfe0();
          cVar1 = FUN_00574f50(local_120,param_2,0,0xd,*puVar4,puVar4[1]);
          if (cVar1 != '\0') {
            local_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            local_48 = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            local_38 = 0;
            FUN_00531d70();
            iVar2 = FUN_004d6630(0x1317,&local_58);
            while (iVar2 != 0) {
              FUN_0056bb00();
              cVar1 = FUN_0056d7c0(&local_58);
              if ((cVar1 == '\0') || (cVar1 = FUN_00575210(local_1e0,0xd,0), cVar1 == '\0')) {
                FUN_0056bbd0();
                goto LAB_00579a91;
              }
              FUN_0056bbd0();
              iVar2 = FUN_00532280(0x1317,&local_58);
            }
            local_80 = 0;
            uStack_7c = 0;
            uStack_78 = 0;
            uStack_74 = 0;
            local_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            local_60 = 0;
            FUN_00531d70();
            iVar2 = FUN_004d6630(0x1318,&local_80);
            while( true ) {
              if (iVar2 == 0) {
                FUN_00531de0();
                FUN_00531de0();
                FUN_0056e9c0();
                FUN_00531de0();
                return 1;
              }
              FUN_0058f990();
              cVar1 = FUN_0058fb10(&local_80);
              if ((cVar1 == '\0') ||
                 (cVar1 = FUN_005754c0(local_a8,0xd,DAT_0112dd00,DAT_0112dd04), cVar1 == '\0'))
              break;
              FUN_0058f9d0();
              iVar2 = FUN_00532280(0x1318,&local_80);
            }
            FUN_0058f9d0();
            FUN_00531de0();
LAB_00579a91:
            FUN_00531de0();
          }
        }
      }
      FUN_0056e9c0();
    }
    FUN_00531de0();
  }
  return 0;
}

