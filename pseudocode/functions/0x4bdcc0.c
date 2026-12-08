// rea decompile_all
// name: FUN_004bdcc0
// address: 0x4bdcc0
// body: available
// range: 0x4bdcc0-0x4bde2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004bdcc0(undefined4 param_1,Data *param_2)

{
  Data *pDVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  void **ppvVar5;
  void **ppvVar6;
  void **ppvVar7;
  int *piVar8;
  Data *pDVar9;
  Data *pDVar10;
  Data *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a9b90;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ppvVar5 = QListData::end((QListData *)&param_2);
  ppvVar6 = QListData::begin((QListData *)&param_2);
  if (ppvVar5 != ppvVar6) {
    do {
      ppvVar6 = ppvVar5 + -1;
      cVar3 = FUN_00572ea0(uVar4);
      if (cVar3 == '\0') {
        FUN_005719a0(ppvVar5[-1]);
        local_8 = 0;
        piVar8 = (int *)FUN_00433ea0(param_2);
        if (*piVar8 != 0) {
          if (*piVar8 == -1) {
            ExceptionList = local_10;
            return param_1;
          }
          piVar8 = (int *)FUN_00433eb0(param_2);
          LOCK();
          iVar2 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar2 != 1) {
            ExceptionList = local_10;
            return param_1;
          }
        }
        local_14 = param_2;
        pDVar1 = param_2 + (*(int *)(param_2 + 8) + 4) * 4;
        pDVar10 = param_2 + (*(int *)(param_2 + 0xc) + 4) * 4;
        pDVar9 = param_2;
        if (pDVar10 != pDVar1) goto LAB_004bde12;
        goto LAB_004bdd97;
      }
      ppvVar7 = QListData::begin((QListData *)&param_2);
      ppvVar5 = ppvVar6;
    } while (ppvVar6 != ppvVar7);
  }
  FUN_00571b70();
  local_8 = 1;
  piVar8 = (int *)FUN_00433ea0(param_2);
  if (*piVar8 != 0) {
    if (*piVar8 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar8 = (int *)FUN_00433eb0(param_2);
    LOCK();
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  local_14 = param_2;
  pDVar1 = param_2 + (*(int *)(param_2 + 8) + 4) * 4;
  pDVar10 = param_2 + (*(int *)(param_2 + 0xc) + 4) * 4;
  pDVar9 = param_2;
  if (pDVar10 == pDVar1) goto LAB_004bdd97;
  do {
    pDVar9 = pDVar10 + -4;
    pDVar10 = pDVar10 + -4;
    if (*(undefined4 **)pDVar9 != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)pDVar9)(1);
    }
  } while (pDVar10 != pDVar1);
LAB_004bdd94:
  pDVar9 = local_14;
LAB_004bdd97:
  QListData::dispose(pDVar9);
  ExceptionList = local_10;
  return param_1;
LAB_004bde12:
  do {
    pDVar9 = pDVar10 + -4;
    pDVar10 = pDVar10 + -4;
    if (*(undefined4 **)pDVar9 != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)pDVar9)(1);
    }
  } while (pDVar10 != pDVar1);
  goto LAB_004bdd94;
}

