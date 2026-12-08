// rea decompile_all
// name: FUN_00448360
// address: 0x448360
// body: available
// range: 0x448360-0x448541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QModelIndex * FUN_00448360(QModelIndex *param_1,undefined4 param_2,undefined4 param_3)

{
  Data *pDVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  void **ppvVar8;
  int *in_ECX;
  Data *pDVar9;
  Data *pDVar10;
  QModelIndex *pQVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_44 [16];
  QModelIndex local_34 [16];
  Data *local_24;
  QModelIndex *local_20;
  Data *local_1c;
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a71d;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_20 = param_1;
  uVar12 = 1;
  local_18 = (Data *)0x0;
  uVar13 = 0;
  iVar2 = *in_ECX;
  local_14 = uVar5;
  uVar6 = QModelIndex::QModelIndex(local_34);
  uVar6 = (**(code **)(iVar2 + 0x2c))(local_44,0,0,uVar6,param_2,param_3,uVar12,uVar13,uVar5);
  (**(code **)(iVar2 + 0xa0))(&local_18,uVar6);
  local_8 = 0;
  bVar4 = QListData::isEmpty((QListData *)&local_18);
  pQVar11 = local_20;
  if (bVar4) {
    QModelIndex::QModelIndex(local_20);
    local_8 = 1;
    piVar7 = (int *)FUN_00433ea0(local_18);
    if (*piVar7 != 0) {
      if (*piVar7 == -1) {
        ExceptionList = local_10;
        return pQVar11;
      }
      piVar7 = (int *)FUN_00433eb0(local_18);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 != 1) {
        ExceptionList = local_10;
        return pQVar11;
      }
    }
    local_1c = local_18;
    pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
    pDVar10 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
    pDVar9 = local_18;
    if (pDVar10 == pDVar1) goto LAB_00448519;
    do {
      pDVar10 = pDVar10 + -4;
      FUN_005951ba(*(undefined4 *)pDVar10,0x10);
    } while (pDVar10 != pDVar1);
    pDVar9 = local_1c;
  }
  else {
    piVar7 = (int *)FUN_00433ea0(local_18);
    if ((*piVar7 != 1) && (*piVar7 != 0)) {
      FUN_00448200(*(undefined4 *)(local_18 + 4));
    }
    ppvVar8 = QListData::begin((QListData *)&local_18);
    pQVar11 = local_20;
    puVar3 = *ppvVar8;
    uVar6 = puVar3[1];
    uVar12 = puVar3[2];
    uVar13 = puVar3[3];
    *(undefined4 *)local_20 = *puVar3;
    *(undefined4 *)(local_20 + 4) = uVar6;
    *(undefined4 *)(local_20 + 8) = uVar12;
    *(undefined4 *)(local_20 + 0xc) = uVar13;
    local_8 = 2;
    piVar7 = (int *)FUN_00433ea0(local_18);
    if (*piVar7 != 0) {
      if (*piVar7 == -1) {
        ExceptionList = local_10;
        return pQVar11;
      }
      piVar7 = (int *)FUN_00433eb0(local_18);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 != 1) {
        ExceptionList = local_10;
        return pQVar11;
      }
    }
    local_24 = local_18;
    pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
    pDVar10 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
    pDVar9 = local_18;
    if (pDVar10 == pDVar1) goto LAB_00448519;
    do {
      pDVar10 = pDVar10 + -4;
      FUN_005951ba(*(undefined4 *)pDVar10,0x10);
    } while (pDVar10 != pDVar1);
    pDVar9 = local_24;
  }
  pQVar11 = local_20;
LAB_00448519:
  QListData::dispose(pDVar9);
  ExceptionList = local_10;
  return pQVar11;
}

