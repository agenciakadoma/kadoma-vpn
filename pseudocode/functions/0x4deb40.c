// rea decompile_all
// name: FUN_004deb40
// address: 0x4deb40
// body: available
// range: 0x4deb40-0x4ded37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_004deb40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            QString param_5)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
  QString aQStack_e6 [6];
  undefined1 local_b4 [56];
  undefined **local_7c;
  QString local_78 [20];
  undefined4 local_64;
  undefined4 local_60;
  undefined **local_5c;
  undefined4 local_58 [5];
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
  
  puStack_c = &LAB_005ae1c9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x15);
  ExceptionList = &local_10;
  bVar5 = false;
  local_8 = 0;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pwVar3 = (wchar_t *)QString::toStdWString(&param_5);
    bVar5 = true;
    if (7 < *(uint *)(pwVar3 + 10)) {
      pwVar3 = *(wchar_t **)pwVar3;
    }
    local_64 = param_2;
    local_44 = &local_64;
    local_34 = local_58;
    local_58[0] = param_4;
    local_60 = param_3;
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    if (pwVar3 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar4 = pwVar3;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      local_1c = ((int)pwVar4 - (int)(pwVar3 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar3 != (wchar_t *)0x0) {
      local_24 = pwVar3;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7ee8,0,4);
  }
  if (bVar5) {
    FUN_0043bd90();
  }
  memset(local_b4,0,0x50);
  FUN_0043dc20();
  local_8 = CONCAT31(local_8._1_3_,1);
  QString::QString(aQStack_e6 + -6,&param_5);
  FUN_0052de30();
  cVar2 = FUN_0056a100(param_2,param_3,param_4);
  local_5c = FamRT::CUniversalString::vftable;
  QString::~QString((QString *)local_58);
  if (cVar2 == '\0') {
    *param_1 = DAT_01130194;
  }
  else {
    FUN_004e8d10(param_1);
  }
  local_7c = FamRT::CUniversalString::vftable;
  QString::~QString(local_78);
  FUN_0043bc80();
  QString::~QString(&param_5);
  ExceptionList = local_10;
  return param_1;
}

