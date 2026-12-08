// rea decompile_all
// name: FUN_004c9ea0
// address: 0x4c9ea0
// body: available
// range: 0x4c9ea0-0x4ca01d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c9ea0(int param_1)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined ***pppuStack_94;
  undefined ***pppuStack_90;
  uint uStack_8c;
  undefined1 local_7c [24];
  undefined4 local_64;
  undefined **local_60;
  QString local_5c [8];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 *local_34;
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
  puStack_c = &LAB_005ab946;
  local_10 = ExceptionList;
  uStack_8c = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_64 = 0;
  if (param_1 != 0) {
    pppuStack_90 = (undefined ***)local_54;
    pppuStack_94 = (undefined ***)0x4c9eeb;
    local_14 = uStack_8c;
    FUN_0056ee80();
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pppuStack_90 = &local_60;
      pppuStack_94 = (undefined ***)0x4c9f03;
      iVar4 = FUN_0056edb0();
      pppuStack_90 = (undefined ***)local_7c;
      local_8 = 0;
      local_64 = 1;
      pppuStack_94 = (undefined ***)0x4c9f1a;
      pwVar5 = (wchar_t *)QString::toStdWString((QString *)(iVar4 + 4));
      bVar3 = true;
      bVar2 = true;
      if (7 < *(uint *)(pwVar5 + 10)) {
        pwVar5 = *(wchar_t **)pwVar5;
      }
      local_30 = 0;
      local_34 = local_54;
      local_2c = 0x10;
      local_28 = 0;
      if (pwVar5 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar6 = pwVar5;
        do {
          wVar1 = *pwVar6;
          pwVar6 = pwVar6 + 1;
        } while (wVar1 != L'\0');
        local_1c = ((int)pwVar6 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar5 != (wchar_t *)0x0) {
        local_24 = pwVar5;
      }
      local_18 = 0;
      pppuStack_94 = (undefined ***)local_44;
      FUN_0043ae20(&DAT_01112030,&DAT_005e6438,0,3);
    }
    if (bVar2) {
      pppuStack_94 = (undefined ***)0x4c9fb5;
      FUN_0043bd90();
    }
    if (bVar3) {
      local_60 = FamRT::CUniversalString::vftable;
      pppuStack_94 = (undefined ***)0x4c9fca;
      QString::~QString(local_5c);
    }
    pppuStack_94 = &local_60;
    iVar4 = FUN_0056edb0();
    local_8 = 1;
    QString::QString((QString *)&pppuStack_94,(QString *)(iVar4 + 4));
    FUN_0051c0f0();
    local_60 = FamRT::CUniversalString::vftable;
    pppuStack_94 = (undefined ***)0x4ca000;
    QString::~QString(local_5c);
  }
  ExceptionList = local_10;
  return;
}

