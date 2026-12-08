// rea decompile_all
// name: FUN_004e7210
// address: 0x4e7210
// body: available
// range: 0x4e7210-0x4e73df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e7210(int param_1,undefined4 param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined ***pppuVar9;
  undefined **local_88 [6];
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined **local_60;
  QString local_5c [4];
  undefined4 local_58;
  undefined1 local_54 [16];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005af06d;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  bVar6 = false;
  local_58 = 0;
  if (param_1 != 0) {
    local_68 = 0;
    local_14 = uVar2;
    iVar3 = FUN_004dce10(0x20001e1,&local_68);
    if (iVar3 != 0) {
      QString::QString(local_5c);
      local_60 = FamRT::CUniversalString::vftable;
      pppuVar9 = &local_60;
      local_8 = 0;
      puVar8 = (undefined1 *)0x30001ed;
      iVar3 = FUN_00531ff0(0x30001ed,pppuVar9);
      if (iVar3 == 0) {
        uVar7 = 0;
      }
      else {
        if (((byte)DAT_0112dc40 & 1) != 0) {
          pppuVar9 = local_88;
          pwVar4 = (wchar_t *)QString::toStdWString(local_5c);
          bVar6 = true;
          if (7 < *(uint *)(pwVar4 + 10)) {
            pwVar4 = *(wchar_t **)pwVar4;
          }
          local_70 = (undefined4)local_68;
          local_58 = param_2;
          local_44 = &local_58;
          local_34 = &local_70;
          local_6c = local_68._4_4_;
          local_40 = 0;
          local_3c = 4;
          local_38 = 0;
          local_30 = 0;
          local_2c = 8;
          local_28 = 0;
          if (pwVar4 == (wchar_t *)0x0) {
            local_1c = 10;
          }
          else {
            pwVar5 = pwVar4;
            do {
              wVar1 = *pwVar5;
              pwVar5 = pwVar5 + 1;
            } while (wVar1 != L'\0');
            local_1c = ((int)pwVar5 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
          }
          local_20 = 0;
          local_24 = L"NULL";
          if (pwVar4 != (wchar_t *)0x0) {
            local_24 = pwVar4;
          }
          local_18 = 0;
          puVar8 = local_54;
          FUN_0043ae20(&DAT_01112030,&DAT_005e7ed8,0,4,puVar8);
        }
        if (bVar6) {
          pppuVar9 = (undefined ***)0x4e7382;
          FUN_0043bd90(uVar2);
        }
        FUN_0052dd80(&local_60);
        FUN_0051f440((undefined4)local_68,local_68._4_4_,puVar8,pppuVar9);
        uVar7 = 1;
      }
      local_60 = FamRT::CUniversalString::vftable;
      QString::~QString(local_5c);
      ExceptionList = local_10;
      return uVar7;
    }
  }
  ExceptionList = local_10;
  return 0;
}

