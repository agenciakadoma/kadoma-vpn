// rea decompile_all
// name: FUN_004607e0
// address: 0x4607e0
// body: available
// range: 0x4607e0-0x4609ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QStringList * FUN_004607e0(QStringList *param_1,uint param_2)

{
  void *pvVar1;
  int *piVar2;
  void **ppvVar3;
  void **ppvVar4;
  QString *pQVar5;
  QChar *pQVar6;
  int *in_ECX;
  uint uVar7;
  undefined4 uStack_88;
  QString *pQStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  QString local_4c [4];
  QString local_48 [4];
  QString local_44 [4];
  undefined4 local_40;
  undefined1 local_3c;
  undefined3 uStack_3b;
  int *local_38;
  QStringList *local_34;
  QString *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  uint local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QString local_20 [4];
  uint local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059d6c4;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_1c = 0;
  local_34 = param_1;
  local_18 = shared_null_exref;
  local_8 = 0;
  uVar7 = 0;
  local_28 = 0;
  local_38 = in_ECX;
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00461bc0();
  }
  ppvVar3 = QListData::begin((QListData *)(in_ECX + 2));
  while ((param_2 == 0 || (uVar7 < param_2))) {
    piVar2 = (int *)FUN_00433ea0();
    if ((*piVar2 != 1) && (*piVar2 != 0)) {
      FUN_00461bc0();
    }
    ppvVar4 = QListData::end((QListData *)(in_ECX + 2));
    if (ppvVar3 == ppvVar4) break;
    local_34 = (QStringList *)(**(code **)(*local_38 + 0x10))();
    local_8._0_1_ = 1;
    uStack_78 = 0x4608c3;
    local_24 = QString::fromAscii_helper("%1-%2\n",6);
    pvVar1 = *ppvVar3;
    _local_3c = CONCAT31(uStack_3b,0x20);
    local_8._0_1_ = 2;
    uStack_78 = 0x4608de;
    QChar::QChar((QChar *)(local_4c + -0x24));
    uStack_78 = 10;
    uStack_7c = 0;
    uStack_80 = *(uint *)((int)pvVar1 + 4) >> 1;
    pQStack_84 = local_48;
    uStack_88 = 0x4608f5;
    local_30 = (QString *)QString::arg((QString *)&local_24);
    pvVar1 = *ppvVar3;
    local_40 = CONCAT31(local_40._1_3_,0x20);
    local_8._0_1_ = 3;
    QChar::QChar((QChar *)&uStack_88,local_40);
    pQVar5 = (QString *)
             QString::arg(local_30,local_44,*(undefined4 *)((int)pvVar1 + 8),
                          *(undefined4 *)((int)pvVar1 + 0xc),0,10);
    local_8._0_1_ = 5;
    QString::QString(local_20,pQVar5);
    uVar7 = local_1c;
    local_1c = local_1c | 2;
    QString::append(local_20,(QString *)local_34);
    FUN_00436b30();
    local_1c = uVar7 & 0xfffffffd;
    QString::~QString(local_20);
    QString::~QString(local_44);
    QString::~QString(local_48);
    QString::~QString((QString *)&local_24);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString(local_4c);
    ppvVar3 = ppvVar3 + 1;
    uVar7 = local_28 + 1;
    local_28 = uVar7;
  }
  local_2c = QString::fromAscii_helper("",0);
  local_8 = CONCAT31(local_8._1_3_,6);
  pQVar6 = QString::constData((QString *)&local_2c);
  uStack_78 = 0x4609cc;
  QtPrivate::QStringList_join(param_1,(QChar *)&local_18,(int)pQVar6);
  QString::~QString((QString *)&local_2c);
  FUN_00434980();
  ExceptionList = local_10;
  return param_1;
}

