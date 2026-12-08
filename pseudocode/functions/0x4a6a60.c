// rea decompile_all
// name: FUN_004a6a60
// address: 0x4a6a60
// body: available
// range: 0x4a6a60-0x4a6be8 inclusive
// range: 0x4a6bf0-0x4a6dc8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QListData * FUN_004a6a60(QListData *param_1,int *param_2,int *param_3,QListData *param_4)

{
  Node *pNVar1;
  char cVar2;
  void **ppvVar3;
  void **ppvVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  Node *pNVar8;
  undefined4 extraout_ECX;
  void **local_60;
  int *local_30;
  QString local_2c [4];
  QString local_28 [4];
  QString local_24 [4];
  QIcon local_20 [4];
  QListData *local_1c;
  QHashData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a6f60;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_1c = param_1;
  local_18 = (QHashData *)shared_null_exref;
  local_8 = 1;
  ppvVar3 = QListData::begin(param_4);
  ppvVar4 = QListData::end(param_4);
  if (ppvVar3 != ppvVar4) {
    do {
      QString::QString(local_2c,(QString *)((int)*ppvVar3 + 4));
      local_8 = CONCAT31(local_8._1_3_,2);
      piVar5 = (int *)FUN_00433ea0();
      if ((*piVar5 != 1) && (*piVar5 != 0)) {
        FUN_004a5d80();
      }
      local_60 = (void **)0x4a6b17;
      uVar6 = qHash(local_2c,*(uint *)(local_18 + 0x1c));
      local_60 = (void **)0x4a6b2c;
      local_30 = (int *)FUN_004373e0();
      if ((QHashData *)*local_30 == local_18) {
        if (*(int *)(local_18 + 0x18) <= *(int *)(local_18 + 0xc)) {
          QHashData::rehash(local_18,*(short *)(local_18 + 0x16) + 1);
          local_60 = (void **)0x4a6b57;
          local_30 = (int *)FUN_004373e0();
        }
        piVar5 = QHashData::allocateNode(local_18,4);
        iVar7 = *local_30;
        piVar5[1] = uVar6;
        *piVar5 = iVar7;
        QString::QString((QString *)(piVar5 + 2),local_2c);
        *local_30 = (int)piVar5;
        *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + 1;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      QString::~QString(local_2c);
      ppvVar3 = ppvVar3 + 1;
    } while (ppvVar3 != ppvVar4);
    param_1 = local_1c;
  }
  *(undefined4 *)param_1 = 0;
  *(code **)param_1 = shared_null_exref;
  FUN_004a6dd0();
  pNVar1 = (Node *)*param_2;
  iVar7 = *(int *)(pNVar1 + 0x18);
  piVar5 = *(int **)(pNVar1 + 4);
  while (iVar7 != 0) {
    pNVar8 = (Node *)*piVar5;
    iVar7 = iVar7 + -1;
    if (pNVar8 != pNVar1) goto LAB_004a6bf0;
    piVar5 = piVar5 + 1;
  }
LAB_004a6ce8:
  FUN_004a6810();
  piVar5 = (int *)FUN_00433ea0();
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    FUN_0049f920();
  }
  ppvVar3 = QListData::end(param_1);
  piVar5 = (int *)FUN_00433ea0();
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    FUN_0049f920();
  }
  ppvVar4 = QListData::begin(param_1);
  local_60 = ppvVar3;
  FUN_004a37b0(ppvVar4);
  local_8 = 5;
  piVar5 = (int *)FUN_00433ea0(local_18 + 8);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar5 = (int *)FUN_00433eb0();
    LOCK();
    iVar7 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar7 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  QHashData::free_helper(local_18,FUN_00436e60);
  ExceptionList = local_10;
  return param_1;
LAB_004a6bf0:
  do {
    QString::QString((QString *)&local_1c,(QString *)(pNVar8 + 8));
    if (*(int *)(local_18 + 0x18) != 0) {
      local_60 = (void **)0x4a6c14;
      qHash((QString *)&local_1c,*(uint *)(local_18 + 0x1c));
    }
    local_60 = (void **)0x4a6c26;
    piVar5 = (int *)FUN_004373e0();
    if ((QHashData *)*piVar5 == local_18) {
      if (*(int *)(*param_3 + 0x18) != 0) {
        local_60 = (void **)0x4a6c4a;
        qHash((QString *)&local_1c,*(uint *)(*param_3 + 0x1c));
      }
      local_60 = (void **)0x4a6c5c;
      piVar5 = (int *)FUN_004373e0();
      if (*piVar5 == *param_3) {
        QString::QString(local_28);
        QString::QString(local_24);
        QIcon::QIcon(local_20);
        local_8 = CONCAT31(local_8._1_3_,4);
        local_60 = (void **)extraout_ECX;
        QString::QString((QString *)&local_60,(QString *)&local_1c);
        cVar2 = FUN_0049c320();
        if (cVar2 != '\0') {
          FUN_004a5c60();
        }
        QIcon::~QIcon(local_20);
        QString::~QString(local_24);
        QString::~QString(local_28);
      }
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    QString::~QString((QString *)&local_1c);
    pNVar8 = QHashData::nextNode(pNVar8);
  } while (pNVar8 != pNVar1);
  goto LAB_004a6ce8;
}

