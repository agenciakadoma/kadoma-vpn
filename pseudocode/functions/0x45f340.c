// rea decompile_all
// name: FUN_0045f340
// address: 0x45f340
// body: available
// range: 0x45f340-0x45f5e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_0045f340(void)

{
  QSortFilterProxyModel *this;
  QAbstractListModel *pQVar1;
  QTypedArrayData<unsigned_short> *pQVar2;
  QArrayData *pQVar3;
  QString *pQVar4;
  QString *pQVar5;
  QThread *pQVar6;
  QAbstractListModel *in_ECX;
  undefined4 *puVar7;
  QString local_28 [4];
  undefined4 *local_24;
  QAbstractListModel *local_20;
  QSortFilterProxyModel *local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d32b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_20 = in_ECX;
  QAbstractListModel::QAbstractListModel(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)in_ECX = CEmojiModel::vftable;
  QString::QString((QString *)(in_ECX + 8));
  QString::QString((QString *)(in_ECX + 0xc));
  *(code **)(in_ECX + 0x10) = shared_null_exref;
  *(code **)(in_ECX + 0x14) = shared_null_exref;
  *(undefined ***)(in_ECX + 0x18) = MHistory<QString>::vftable;
  *(code **)(in_ECX + 0x20) = shared_null_exref;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x30] = (QAbstractListModel)0x0;
  *(undefined ***)(in_ECX + 0x18) = CRecentEmojis::vftable;
  local_8._0_1_ = 5;
  QStandardItemModel::QStandardItemModel((QStandardItemModel *)(in_ECX + 0x38),(QObject *)0x0);
  this = (QSortFilterProxyModel *)(in_ECX + 0x40);
  local_8._0_1_ = 6;
  local_1c = this;
  QSortFilterProxyModel::QSortFilterProxyModel(this,(QObject *)0x0);
  local_8._0_1_ = 7;
  *(undefined ***)this = CEmojiProxyModel::vftable;
  pQVar2 = QString::fromAscii_helper("",0);
  *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x48) = pQVar2;
  pQVar3 = QArrayData::sharedNull();
  *(QArrayData **)(local_20 + 0x4c) = pQVar3;
  pQVar3 = QArrayData::sharedNull();
  *(QArrayData **)(local_20 + 0x50) = pQVar3;
  *(code **)(local_20 + 0x54) = shared_null_exref;
  local_8._0_1_ = 0xb;
  *(undefined4 *)(local_20 + 0x58) = 0xffffffff;
  local_20[0x5c] = (QAbstractListModel)0x0;
  pQVar2 = QString::fromAscii_helper("",0);
  *(QTypedArrayData<unsigned_short> **)(local_20 + 0x60) = pQVar2;
  pQVar4 = (QString *)QString::QString((QString *)&local_1c);
  local_8._0_1_ = 0xd;
  pQVar5 = (QString *)QCoreApplication::applicationDirPath();
  local_8._0_1_ = 0xf;
  QString::QString((QString *)&local_18,pQVar5);
  pQVar5 = (QString *)QString::fromUtf8((char *)&local_24,0x5da6f0);
  local_8._0_1_ = 0x10;
  QString::append((QString *)&local_18,pQVar5);
  local_8._0_1_ = 0xf;
  QString::~QString((QString *)&local_24);
  QResource::registerResource((QString *)&local_18,pQVar4);
  QString::~QString((QString *)&local_18);
  QString::~QString(local_28);
  local_8._0_1_ = 0xc;
  QString::~QString((QString *)&local_1c);
  pQVar1 = local_20;
  QString::operator=((QString *)(local_20 + 8),"qrc:/emoji svgs/Chat/emojiSvgs/");
  QString::operator=((QString *)(pQVar1 + 0xc),".svg");
  (**(code **)(*(int *)this + 0xb4))((QStandardItemModel *)(in_ECX + 0x38));
  pQVar6 = (QThread *)FUN_00595419(8,&DAT_010bba89);
  local_8._0_1_ = 0x11;
  local_1c = (QSortFilterProxyModel *)pQVar6;
  if (pQVar6 == (QThread *)0x0) {
    pQVar6 = (QThread *)0x0;
  }
  else {
    QThread::QThread(pQVar6,(QObject *)0x0);
    *(undefined ***)pQVar6 = QThread::vftable;
  }
  local_8 = CONCAT31(local_8._1_3_,0xc);
  QObject::moveToThread((QObject *)local_20,pQVar6);
  local_18 = FUN_004638c0;
  local_1c = (QSortFilterProxyModel *)started_exref;
  local_24 = (undefined4 *)FUN_0059547c(0xc);
  if (local_24 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_24 = 1;
    local_24[1] = FUN_00446b00;
    local_24[2] = local_18;
    puVar7 = local_24;
  }
  QObject::connectImpl
            ((QObject *)local_28,(void **)pQVar6,(QObject *)&local_1c,(void **)local_20,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  QMetaObject::Connection::~Connection((Connection *)local_28);
  QThread::start(pQVar6,7);
  ExceptionList = local_10;
  return (QObject *)local_20;
}

