// rea decompile_all
// name: FUN_00517af0
// address: 0x517af0
// body: available
// range: 0x517af0-0x517b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSortFilterProxyModel * FUN_00517af0(byte *param_1)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  QSortFilterProxyModel *pQVar4;
  QSortFilterProxyModel *in_ECX;
  byte *pbVar5;
  bool bVar6;
  
  if (param_1 == (byte *)0x0) {
    return (QSortFilterProxyModel *)0x0;
  }
  pcVar2 = s_CGamingNetSortModel_01117780;
  pbVar5 = param_1;
  do {
    bVar1 = *pbVar5;
    bVar6 = bVar1 < (byte)*pcVar2;
    if (bVar1 != *pcVar2) {
LAB_00517b30:
      uVar3 = -(uint)bVar6 | 1;
      goto LAB_00517b35;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar6 = bVar1 < (byte)pcVar2[1];
    if (bVar1 != pcVar2[1]) goto LAB_00517b30;
    pbVar5 = pbVar5 + 2;
    pcVar2 = pcVar2 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00517b35:
  if (uVar3 == 0) {
    return in_ECX;
  }
  pQVar4 = QSortFilterProxyModel::qt_metacast(in_ECX,(char *)param_1);
  return pQVar4;
}

