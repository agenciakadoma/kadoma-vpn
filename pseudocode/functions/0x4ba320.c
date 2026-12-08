// rea decompile_all
// name: FUN_004ba320
// address: 0x4ba320
// body: available
// range: 0x4ba320-0x4ba49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ba320(int param_1)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  undefined1 *puVar9;
  undefined1 local_a0 [24];
  undefined1 local_88 [8];
  undefined **local_80;
  QString local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [16];
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005a97a0;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_68 = 0;
  if (param_1 != 0) {
    local_14 = uVar4;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puVar9 = local_a0;
      iVar5 = FUN_0056bc90(&local_80);
      pwVar6 = (wchar_t *)QString::toStdWString((QString *)(iVar5 + 4));
      if (7 < *(uint *)(pwVar6 + 10)) {
        pwVar6 = *(wchar_t **)pwVar6;
      }
      puVar7 = (undefined4 *)FUN_0057f8b0(local_88);
      local_78 = *puVar7;
      local_74 = puVar7[1];
      local_68 = FUN_0057e980(1,puVar9);
      puVar7 = (undefined4 *)FUN_0056bfe0();
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      local_70 = *puVar7;
      local_6c = puVar7[1];
      local_54 = &local_70;
      if (pwVar6 == (wchar_t *)0x0) {
        local_3c = 10;
      }
      else {
        pwVar8 = pwVar6;
        do {
          wVar1 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar1 != L'\0');
        local_3c = ((int)pwVar8 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
      }
      local_40 = 0;
      local_44 = L"NULL";
      if (pwVar6 != (wchar_t *)0x0) {
        local_44 = pwVar6;
      }
      local_38 = 0;
      local_34 = &local_68;
      local_24 = &local_78;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 8;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e58e8,0,5,local_64);
      bVar3 = true;
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0043bd90(uVar4);
    }
    if (bVar3) {
      local_80 = FamRT::CUniversalString::vftable;
      QString::~QString(local_7c);
    }
  }
  ExceptionList = local_10;
  return;
}

