// rea decompile_all
// name: FUN_00453330
// address: 0x453330
// body: available
// range: 0x453330-0x45340e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453330(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QModelIndex *pQVar5;
  undefined4 *puVar6;
  int *in_ECX;
  undefined1 local_18 [16];
  int local_8;
  
  bVar1 = QPersistentModelIndex::isValid((QPersistentModelIndex *)(in_ECX + 8));
  if (!bVar1) {
    return;
  }
  if (in_ECX[2] == 0) {
    return;
  }
  piVar2 = (int *)FUN_00433ea0(in_ECX[2] + 4);
  if (*piVar2 == 0) {
    return;
  }
  if (in_ECX[3] == 0) {
    return;
  }
  iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(in_ECX + 8));
  iVar4 = FUN_00453d60();
  if (iVar4 != iVar3) {
    iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(in_ECX + 8));
    iVar4 = FUN_00453f80();
    if (iVar4 != iVar3) goto LAB_004533b5;
  }
  FUN_004568b0(0xffffffff);
  FUN_00456b50(0xffffffff);
LAB_004533b5:
  if ((in_ECX[2] == 0) || (piVar2 = (int *)FUN_00433ea0(in_ECX[2] + 4), *piVar2 == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = in_ECX[3];
  }
  iVar3 = *in_ECX;
  pQVar5 = QPersistentModelIndex::operator_class_QModelIndex_const_
                     ((QPersistentModelIndex *)(in_ECX + 8));
  puVar6 = (undefined4 *)(**(code **)(iVar3 + 0xb8))(local_18,pQVar5);
  FUN_0044fe50(*puVar6,puVar6[1],puVar6[2],puVar6[3]);
  return;
}

