// rea decompile_all
// name: FUN_004568f0
// address: 0x4568f0
// body: available
// range: 0x4568f0-0x456b08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004568f0(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  QModelIndex local_7c [16];
  QModelIndex local_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined1 local_48 [16];
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_48 + 0x44);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    iVar3 = *in_ECX;
    uVar2 = QModelIndex::QModelIndex(local_7c);
    local_54 = (**(code **)(iVar3 + 0x38))(uVar2);
    local_50 = param_2 & 0xff;
    local_38 = &local_4c;
    local_28 = &local_50;
    local_18 = &local_54;
    local_4c = param_1;
    local_34 = 0;
    local_30 = 4;
    local_2c = 0;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    local_14 = 0;
    local_10 = 4;
    local_c = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9f78,0,4,local_48);
  }
  iVar3 = *in_ECX;
  uVar2 = QModelIndex::QModelIndex(local_7c);
  iVar3 = (**(code **)(iVar3 + 0x38))(uVar2);
  if (iVar3 == 0) {
    if (in_ECX[2] == 0) {
      return;
    }
    piVar4 = (int *)FUN_00433ea0(in_ECX[2] + 4);
    if (*piVar4 == 0) {
      return;
    }
    if (in_ECX[3] == 0) {
      return;
    }
    if (in_ECX[2] != 0) {
      FUN_00433ea0(in_ECX[2] + 4);
    }
    goto LAB_00456af1;
  }
  if (param_1 == -1) {
    iVar3 = *in_ECX;
    uVar2 = QModelIndex::QModelIndex(local_7c);
    param_1 = (**(code **)(iVar3 + 0x38))(uVar2);
    param_1 = param_1 + -1;
  }
  if ((char)in_ECX[0xb] != '\0') {
    return;
  }
  FUN_00456020(param_1);
  iVar3 = *in_ECX;
  uVar2 = QModelIndex::QModelIndex(local_7c);
  (**(code **)(iVar3 + 0x2c))(local_6c,param_1,0,uVar2);
  bVar1 = QModelIndex::isValid(local_6c);
  if (!bVar1) {
    return;
  }
  if ((char)param_2 == '\0') {
    iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(in_ECX + 5));
    iVar5 = QModelIndex::row(local_6c);
    if (iVar3 < iVar5) goto LAB_00456a77;
  }
  else {
LAB_00456a77:
    QPersistentModelIndex::operator=((QPersistentModelIndex *)(in_ECX + 5),local_6c);
    FUN_00512900();
  }
  FUN_0043e910(&local_5c,local_6c);
  FUN_004ec520(in_ECX[9],in_ECX[10],local_5c,local_58,param_2);
  if (in_ECX[2] == 0) {
    return;
  }
  piVar4 = (int *)FUN_00433ea0(in_ECX[2] + 4);
  if (*piVar4 == 0) {
    return;
  }
  if (in_ECX[3] == 0) {
    return;
  }
  FUN_004521a0();
LAB_00456af1:
  FUN_0044ff20();
  return;
}

