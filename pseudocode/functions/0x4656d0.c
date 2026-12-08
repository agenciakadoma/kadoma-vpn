// rea decompile_all
// name: FUN_004656d0
// address: 0x4656d0
// body: available
// range: 0x4656d0-0x465847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004656d0(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  QAbstractItemModel *pQVar3;
  undefined4 uVar4;
  QVariant *pQVar5;
  QString *this;
  QString *pQVar6;
  int iVar7;
  QAbstractProxyModel *in_ECX;
  undefined1 uVar8;
  QVariant local_58 [16];
  QModelIndex local_48 [16];
  QString local_38 [4];
  QString local_34 [4];
  QAbstractProxyModel *local_30;
  QModelIndex local_2c [16];
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e47b;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_30 = in_ECX;
  local_14 = uVar2;
  pQVar3 = QAbstractProxyModel::sourceModel(in_ECX);
  iVar7 = *(int *)pQVar3;
  uVar4 = QModelIndex::QModelIndex(local_48);
  (**(code **)(iVar7 + 0x2c))(local_2c,param_1,0,uVar4,uVar2);
  bVar1 = QModelIndex::isValid(local_2c);
  if ((bVar1) && (*(int *)(*(int *)(in_ECX + 8) + 4) != 0)) {
    pQVar3 = QAbstractProxyModel::sourceModel(local_30);
    pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar3 + 0x44))(local_48,local_2c,0x104);
    local_8 = 0;
    this = (QString *)QVariant::toString(pQVar5);
    pQVar6 = local_1c;
    local_8._0_1_ = 1;
    QString::toLower(this);
    QString::~QString(local_34);
    local_8._0_1_ = 4;
    QVariant::~QVariant((QVariant *)local_48);
    pQVar3 = QAbstractProxyModel::sourceModel(local_30);
    pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar3 + 0x44))(local_58,local_2c,0x105,pQVar6);
    local_8._0_1_ = 5;
    pQVar6 = (QString *)QVariant::toString(pQVar5);
    local_8._0_1_ = 6;
    QString::toLower(pQVar6);
    QString::~QString(local_38);
    local_8 = CONCAT31(local_8._1_3_,9);
    QVariant::~QVariant(local_58);
    iVar7 = QString::indexOf(local_1c,(QString *)(in_ECX + 8),0,1);
    if ((iVar7 == -1) &&
       (iVar7 = QString::indexOf(local_18,(QString *)(in_ECX + 8),0,1), iVar7 == -1)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    QString::~QString(local_18);
    QString::~QString(local_1c);
    ExceptionList = local_10;
    return uVar8;
  }
  ExceptionList = local_10;
  return 0;
}

