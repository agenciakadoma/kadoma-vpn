// rea decompile_all
// name: FUN_004e7640
// address: 0x4e7640
// body: available
// range: 0x4e7640-0x4e7788 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e7640(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_48 + 0x44);
  if (param_1 != 0) {
    local_50 = 0;
    iVar1 = FUN_004dce10(0x20001e1,&local_50);
    if (iVar1 != 0) {
      uVar2 = FUN_004dccb0(&DAT_010003a0,0);
      iVar1 = FUN_004dcb60(uVar2,8);
      if (iVar1 == 8) {
        iVar1 = FUN_004dcb60(uVar2,0x10);
        if (((byte)DAT_0112dc40 & 1) != 0) {
          local_58 = (uint)(iVar1 == 0x10);
          local_60 = (undefined4)local_50;
          local_54 = param_2;
          local_38 = &local_54;
          local_28 = &local_60;
          local_18 = &local_58;
          local_5c = local_50._4_4_;
          local_34 = 0;
          local_30 = 4;
          local_2c = 0;
          local_24 = 0;
          local_20 = 8;
          local_1c = 0;
          local_14 = 0;
          local_10 = 4;
          local_c = 0;
          FUN_0043ae20(&DAT_01112030,&DAT_005e7ec8,0,4,local_48);
        }
        FUN_0051f520((undefined4)local_50,local_50._4_4_,iVar1 == 0x10);
        return 1;
      }
    }
  }
  return 0;
}

