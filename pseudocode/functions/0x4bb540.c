// rea decompile_all
// name: FUN_004bb540
// address: 0x4bb540
// body: available
// range: 0x4bb540-0x4bb6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004bb540(int param_1)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  wchar_t *pwVar6;
  u_long hostlong;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  undefined1 *puVar9;
  undefined1 local_9c [28];
  undefined1 local_80 [24];
  undefined **local_68;
  QString local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  u_long local_58;
  undefined1 local_54 [16];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  u_long *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005a9980;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  local_58 = 0;
  if (param_1 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puVar9 = local_80;
      iVar5 = FUN_0056bc90(&local_68);
      pwVar6 = (wchar_t *)QString::toStdWString((QString *)(iVar5 + 4));
      if (7 < *(uint *)(pwVar6 + 10)) {
        pwVar6 = *(wchar_t **)pwVar6;
      }
      FUN_0056bf00(local_9c);
      hostlong = FUN_0052e1e0(puVar9);
      local_58 = htonl(hostlong);
      puVar7 = (undefined4 *)FUN_0056bfe0();
      local_40 = 0;
      local_3c = 8;
      local_38 = 0;
      local_60 = *puVar7;
      local_5c = puVar7[1];
      local_44 = &local_60;
      if (pwVar6 == (wchar_t *)0x0) {
        local_2c = 10;
      }
      else {
        pwVar8 = pwVar6;
        do {
          wVar1 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar1 != L'\0');
        local_2c = ((int)pwVar8 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
      }
      local_30 = 0;
      local_34 = L"NULL";
      if (pwVar6 != (wchar_t *)0x0) {
        local_34 = pwVar6;
      }
      local_28 = 0;
      local_24 = &local_58;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e59e8,0,4,local_54);
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0043bd90();
    }
    if (bVar3) {
      local_68 = FamRT::CUniversalString::vftable;
      QString::~QString(local_64);
    }
    if (bVar4) {
      FUN_0052e070();
    }
  }
  ExceptionList = local_10;
  return;
}

