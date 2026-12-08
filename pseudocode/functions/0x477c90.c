// rea decompile_all
// name: FUN_00477c90
// address: 0x477c90
// body: available
// range: 0x477c90-0x477e55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QModelIndex * FUN_00477c90(QModelIndex *param_1,undefined1 param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  Data *pDVar7;
  void **ppvVar8;
  Data *pDVar9;
  undefined4 uVar10;
  QVariant *pQVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_58 [16];
  QModelIndex local_48 [16];
  QVariant local_38 [16];
  QModelIndex *local_28;
  int *local_24;
  Data *local_20;
  int local_1c;
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0596;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  local_28 = param_1;
  local_14 = uVar3;
  QModelIndex::QModelIndex(param_1);
  local_18 = (Data *)0x0;
  piVar4 = (int *)FUN_00433ea0(&DAT_0112dc48,uVar3);
  pDVar7 = (Data *)*piVar4;
  if (*piVar4 == 0) {
    local_20 = (Data *)FUN_0043aec0("rol::CRid",0xffffffff,1);
    local_1c = (int)local_20;
    puVar5 = (undefined4 *)FUN_0043aea0(&DAT_0112dc48);
    uVar6 = FUN_0043aeb0(&local_1c);
    *puVar5 = uVar6;
    pDVar7 = local_20;
  }
  QVariant::QVariant(local_38,(int)pDVar7,&param_2,0);
  local_8 = 0;
  uVar12 = 1;
  uVar13 = 0;
  pQVar11 = local_38;
  iVar1 = *local_24;
  uVar10 = 0x105;
  uVar6 = QModelIndex::QModelIndex(local_48);
  uVar6 = (**(code **)(iVar1 + 0x2c))(local_58,0,0,uVar6,uVar10,pQVar11,uVar12,uVar13);
  (**(code **)(iVar1 + 0xa0))(&local_18,uVar6);
  local_8 = CONCAT31(local_8._1_3_,2);
  QVariant::~QVariant(local_38);
  bVar2 = QListData::isEmpty((QListData *)&local_18);
  if (!bVar2) {
    piVar4 = (int *)FUN_00433ea0(local_18);
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_00448200(*(undefined4 *)(local_18 + 4));
    }
    ppvVar8 = QListData::begin((QListData *)&local_18);
    puVar5 = *ppvVar8;
    uVar6 = puVar5[1];
    uVar10 = puVar5[2];
    uVar12 = puVar5[3];
    *(undefined4 *)param_1 = *puVar5;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar10;
    *(undefined4 *)(param_1 + 0xc) = uVar12;
  }
  local_8 = 3;
  piVar4 = (int *)FUN_00433ea0(local_18);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00477e39;
    piVar4 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_00477e39;
  }
  pDVar7 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
  pDVar9 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
  local_20 = local_18;
  while (pDVar9 != pDVar7) {
    pDVar9 = pDVar9 + -4;
    FUN_005951ba(*(undefined4 *)pDVar9,0x10);
  }
  QListData::dispose(local_20);
  param_1 = local_28;
LAB_00477e39:
  ExceptionList = local_10;
  return param_1;
}

