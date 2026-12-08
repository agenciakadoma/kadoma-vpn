// rea decompile_all
// name: FUN_00501240
// address: 0x501240
// body: available
// range: 0x501240-0x501406 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00501240(undefined4 param_1,undefined4 param_2)

{
  wchar_t wVar1;
  undefined1 *puVar2;
  int *piVar3;
  QWidget *pQVar4;
  QString *this;
  wchar_t *pwVar5;
  int in_ECX;
  wchar_t *pwVar6;
  QLayout *this_00;
  undefined1 local_6c [24];
  QString local_54 [4];
  wchar_t *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b28ff;
  local_10 = ExceptionList;
  puVar2 = (undefined1 *)(DAT_011299cc ^ (uint)(local_44 + 0x40));
  local_50 = (wchar_t *)0x0;
  if (*(int *)(in_ECX + 0x74) == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = puVar2;
  piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4,puVar2);
  if (*piVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(in_ECX + 0x34) != '\0') {
    ExceptionList = local_10;
    return;
  }
  pQVar4 = (QWidget *)FUN_004fd8f0(&param_1);
  if (pQVar4 == (QWidget *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) == 0) {
    pwVar5 = local_50;
  }
  else {
    this = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_54);
    puVar2 = local_6c;
    local_8 = 0;
    local_50 = (wchar_t *)0x1;
    pwVar5 = (wchar_t *)QString::toStdWString(this);
    if (7 < *(uint *)(pwVar5 + 10)) {
      pwVar5 = *(wchar_t **)pwVar5;
    }
    local_4c = param_1;
    local_48 = param_2;
    if (pwVar5 == (wchar_t *)0x0) {
      local_2c = 10;
    }
    else {
      local_50 = pwVar5 + 1;
      pwVar6 = pwVar5;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      local_2c = ((int)pwVar6 - (int)local_50 >> 1) * 2 + 2;
    }
    local_30 = 0;
    local_34 = L"NULL";
    if (pwVar5 != (wchar_t *)0x0) {
      local_34 = pwVar5;
    }
    local_28 = 0;
    local_24 = &local_4c;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9d18,0,3,local_44);
    pwVar5 = (wchar_t *)0x3;
  }
  if (((uint)pwVar5 & 2) != 0) {
    pwVar5 = (wchar_t *)((uint)pwVar5 & 0xfffffffd);
    FUN_0043bd90(puVar2);
  }
  local_8 = 0xffffffff;
  if (((uint)pwVar5 & 1) != 0) {
    QString::~QString(local_54);
  }
  if ((*(int *)(in_ECX + 0x74) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4), *piVar3 == 0)) {
    this_00 = (QLayout *)0x0;
  }
  else {
    this_00 = *(QLayout **)(in_ECX + 0x78);
  }
  QLayout::removeWidget(this_00,pQVar4);
  FUN_004fdad0(pQVar4,1);
  ExceptionList = local_10;
  return;
}

