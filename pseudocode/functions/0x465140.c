// rea decompile_all
// name: FUN_00465140
// address: 0x465140
// body: available
// range: 0x465140-0x4652fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00465140(QAbstractItemModel param_1)

{
  QString *pQVar1;
  int iVar2;
  QModelIndex *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QModelIndex *pQVar6;
  int *piVar7;
  QAbstractItemModel *in_ECX;
  int iVar8;
  QVector<int> *pQVar9;
  QString aQStack_72 [2];
  undefined1 local_64 [16];
  QModelIndex local_54 [16];
  undefined1 local_44 [16];
  QModelIndex local_34 [20];
  undefined1 *local_20;
  QArrayData *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e36f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (in_ECX[0x5c] == param_1) {
    return;
  }
  ExceptionList = &local_10;
  if (param_1 == (QAbstractItemModel)0x0) {
    pQVar1 = (QString *)QListData::at((QListData *)&DAT_0112ddc4,0);
  }
  else {
    pQVar1 = (QString *)&DAT_0112ddbc;
  }
  QString::QString(local_18,pQVar1);
  local_20 = aQStack_72 + -6;
  local_8 = 0;
  QString::QString(aQStack_72 + -6,local_18);
  local_8._0_1_ = 1;
  FUN_0045fd30(0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0045d600();
  iVar2 = *(int *)(*(int *)(in_ECX + 0x4c) + 4) + -1;
  iVar8 = 1;
  pQVar3 = (QModelIndex *)QModelIndex::QModelIndex(local_34);
  if (param_1 == (QAbstractItemModel)0x0) {
    QAbstractItemModel::beginInsertRows(in_ECX,pQVar3,iVar8,iVar2);
    in_ECX[0x5c] = (QAbstractItemModel)0x0;
    QAbstractItemModel::endInsertRows(in_ECX);
  }
  else {
    QAbstractItemModel::beginRemoveRows(in_ECX,pQVar3,iVar8,iVar2);
    in_ECX[0x5c] = param_1;
    QAbstractItemModel::endRemoveRows(in_ECX);
  }
  local_20 = (undefined1 *)0x101;
  local_1c = QArrayData::allocate(4,4,1);
  if (local_1c == (QArrayData *)0x0) {
    qBadAlloc();
  }
  FUN_00449750(&local_20,&local_1c);
  *(undefined4 *)(local_1c + 4) = 1;
  iVar2 = *(int *)in_ECX;
  pQVar9 = (QVector<int> *)&local_1c;
  local_8 = CONCAT31(local_8._1_3_,2);
  pQVar3 = (QModelIndex *)QModelIndex::QModelIndex(local_34);
  uVar4 = (**(code **)(iVar2 + 0x2c))(local_44,0,0);
  uVar5 = QModelIndex::QModelIndex(local_54);
  pQVar6 = (QModelIndex *)(**(code **)(iVar2 + 0x2c))(local_64,0,0,uVar5,uVar4);
  QAbstractItemModel::dataChanged(in_ECX,pQVar6,pQVar3,pQVar9);
  piVar7 = (int *)FUN_00433ea0();
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_004652d6;
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 != 1) goto LAB_004652d6;
  }
  FUN_00449950();
LAB_004652d6:
  QString::~QString(local_18);
  ExceptionList = local_10;
  return;
}

