// rea decompile_all
// name: FUN_00572d70
// address: 0x572d70
// body: available
// range: 0x572d70-0x572e55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00572d70(undefined4 param_1,QListData *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  void **ppvVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 local_18 [8];
  undefined8 local_10;
  undefined4 *local_8;
  
  bVar2 = QListData::isEmpty(param_2);
  if (bVar2) {
    FUN_00571990();
    return param_1;
  }
  local_10 = 0;
  FUN_00571990();
  iVar3 = QListData::size(param_2);
  iVar3 = FUN_00571e90(iVar3);
  if (iVar3 == 0) {
LAB_00572e3c:
    FUN_00571990();
    thunk_FUN_0044c130();
    return param_1;
  }
  uVar8 = 0;
  ppvVar4 = QListData::begin(param_2);
  ppvVar5 = QListData::end(param_2);
  if (ppvVar4 != ppvVar5) {
    puVar6 = (undefined4 *)local_10;
    do {
      if (((undefined4 *)local_10 == (undefined4 *)0x0) || (local_10._4_4_ <= uVar8))
      goto LAB_00572e3c;
      uVar8 = uVar8 + 1;
      local_8 = puVar6 + 2;
      if (puVar6 == (undefined4 *)0x0) goto LAB_00572e3c;
      puVar7 = (undefined4 *)FUN_00571f20(local_18);
      ppvVar4 = ppvVar4 + 1;
      uVar1 = puVar7[1];
      *puVar6 = *puVar7;
      puVar6[1] = uVar1;
      puVar6 = local_8;
    } while (ppvVar4 != ppvVar5);
  }
  FUN_00571940(&local_10);
  thunk_FUN_0044c130();
  return param_1;
}

