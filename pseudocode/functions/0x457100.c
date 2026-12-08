// rea decompile_all
// name: FUN_00457100
// address: 0x457100
// body: available
// range: 0x457100-0x457225 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00457100(uint param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  QModelIndex local_38 [16];
  QModelIndex local_28 [16];
  QModelIndex local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  iVar4 = *in_ECX;
  uVar3 = QModelIndex::QModelIndex(local_38);
  iVar4 = (**(code **)(iVar4 + 0x38))(uVar3);
  if (iVar4 == 0) {
    return;
  }
  if (in_ECX[2] == 0) {
    return;
  }
  piVar5 = (int *)FUN_00433ea0(in_ECX[2] + 4);
  if (*piVar5 == 0) {
    return;
  }
  if (in_ECX[3] == 0) {
    return;
  }
  uVar6 = param_1 | param_2;
  if (uVar6 == 0) {
    iVar4 = *in_ECX;
    uVar3 = QModelIndex::QModelIndex(local_38);
    iVar7 = (**(code **)(iVar4 + 0x38))(uVar3,uVar6);
    iVar7 = iVar7 + -1;
  }
  else {
    iVar7 = FUN_00456370(param_1,param_2);
    iVar4 = *in_ECX;
    if (iVar7 == -1) {
      uVar6 = 0;
      uVar3 = QModelIndex::QModelIndex(local_38);
      iVar7 = (**(code **)(iVar4 + 0x38))(uVar3,uVar6);
      iVar7 = iVar7 + -1;
    }
    else {
      uVar3 = QModelIndex::QModelIndex(local_38);
      (**(code **)(iVar4 + 0x2c))(local_28,iVar7,0,uVar3);
      cVar1 = FUN_00454d60(local_28);
      if (cVar1 == '\0') {
        FUN_00453720(local_18,iVar7,0);
        bVar2 = QModelIndex::isValid(local_18);
        if ((bVar2) && (bVar2 = QModelIndex::operator!=(local_18,local_28), bVar2)) {
          uVar6 = 0;
          iVar7 = QModelIndex::row(local_18);
          goto LAB_0045720c;
        }
      }
      uVar6 = 0;
    }
  }
LAB_0045720c:
  FUN_004568f0(iVar7,uVar6);
  return;
}

