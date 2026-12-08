// rea decompile_all
// name: FUN_004e5bd0
// address: 0x4e5bd0
// body: available
// range: 0x4e5bd0-0x4e5d84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e5bd0(undefined4 param_1,undefined1 *param_2)

{
  wchar_t wVar1;
  char cVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined1 *local_98;
  undefined1 *puStack_94;
  uint uStack_90;
  undefined1 local_80 [24];
  undefined4 local_68;
  QString local_64 [4];
  undefined4 local_60;
  code *local_5c;
  undefined1 *local_58;
  undefined1 local_54 [16];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined1 **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aedf6;
  local_10 = ExceptionList;
  uStack_90 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  bVar6 = false;
  local_58 = (undefined1 *)0x0;
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    puStack_94 = (undefined1 *)0x4e5c19;
    local_14 = uStack_90;
    QString::QString(local_64);
    local_60 = 0;
    local_5c = shared_null_exref;
    puStack_94 = param_2;
    local_8 = 0;
    local_98 = (undefined1 *)0x4e5c34;
    cVar2 = FUN_004d67a0();
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        puStack_94 = local_80;
        local_98 = (undefined1 *)0x4e5c59;
        pwVar4 = (wchar_t *)QString::toStdWString(local_64);
        bVar6 = true;
        local_98 = (undefined1 *)0x4e5c69;
        local_58 = (undefined1 *)QListData::size((QListData *)&local_5c);
        if (7 < *(uint *)(pwVar4 + 10)) {
          pwVar4 = *(wchar_t **)pwVar4;
        }
        local_68 = param_1;
        local_44 = &local_68;
        local_40 = 0;
        local_3c = 4;
        local_38 = 0;
        if (pwVar4 == (wchar_t *)0x0) {
          local_2c = 10;
        }
        else {
          pwVar5 = pwVar4;
          do {
            wVar1 = *pwVar5;
            pwVar5 = pwVar5 + 1;
          } while (wVar1 != L'\0');
          local_2c = ((int)pwVar5 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
        }
        local_30 = 0;
        local_34 = L"NULL";
        if (pwVar4 != (wchar_t *)0x0) {
          local_34 = pwVar4;
        }
        local_28 = 0;
        local_24 = &local_58;
        local_98 = local_54;
        local_9c = 4;
        uStack_a0 = 0;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7b58);
      }
      if (bVar6) {
        local_98 = (undefined1 *)0x4e5d1a;
        FUN_0043bd90();
      }
      local_58 = (undefined1 *)&uStack_a0;
      QString::QString((QString *)&uStack_a0,local_64);
      local_9c = local_60;
      local_8._0_1_ = 1;
      FUN_004830a0(&local_5c);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0051f800();
      uVar3 = 1;
    }
    local_98 = (undefined1 *)0x4e5d5c;
    FUN_00483b70();
    local_98 = (undefined1 *)0x4e5d65;
    QString::~QString(local_64);
  }
  ExceptionList = local_10;
  return uVar3;
}

