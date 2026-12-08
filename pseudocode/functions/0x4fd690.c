// rea decompile_all
// name: FUN_004fd690
// address: 0x4fd690
// body: available
// range: 0x4fd690-0x4fd800 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fd690(void)

{
  wchar_t wVar1;
  undefined1 *puVar2;
  int *piVar3;
  QString *this;
  wchar_t *pwVar4;
  int *in_ECX;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_54 [24];
  QString local_3c [4];
  uint local_38;
  undefined1 local_34 [16];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b219f;
  local_10 = ExceptionList;
  puVar2 = (undefined1 *)(DAT_011299cc ^ (uint)(local_34 + 0x30));
  local_38 = 0;
  if (in_ECX[0xd] == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = puVar2;
  piVar3 = (int *)FUN_00433ea0(in_ECX[0xd] + 4,puVar2);
  if (*piVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[0xe] == 0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) == 0) {
    uVar7 = local_38;
  }
  else {
    this = (QString *)(**(code **)(*in_ECX + 0x18))(local_3c);
    puVar2 = local_54;
    local_8 = 0;
    local_38 = 1;
    pwVar4 = (wchar_t *)QString::toStdWString(this);
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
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
    FUN_0043ae20(&DAT_01112030,&DAT_005e9d58,0,2,local_34);
    uVar7 = 3;
  }
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    FUN_0043bd90(puVar2);
  }
  local_8 = 0xffffffff;
  if ((uVar7 & 1) != 0) {
    QString::~QString(local_3c);
  }
  if ((in_ECX[0xd] == 0) || (piVar3 = (int *)FUN_00433ea0(in_ECX[0xd] + 4), *piVar3 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = in_ECX[0xe];
  }
  (**(code **)(*(int *)(iVar6 + 0x18) + 4))();
  ExceptionList = local_10;
  return;
}

