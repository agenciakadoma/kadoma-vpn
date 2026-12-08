// rea decompile_all
// name: FUN_0047cfe0
// address: 0x47cfe0
// body: available
// range: 0x47cfe0-0x47d3b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047cfe0(undefined4 param_1)

{
  QTimer *pQVar1;
  QCompleter *pQVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  QLineEdit *in_ECX;
  undefined4 **ppuVar5;
  code *local_34;
  code *local_30;
  undefined4 *local_2c;
  code *local_28;
  QCompleter *local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a12c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_2c = (undefined4 *)0x0;
  FUN_00481c70(param_1,1);
  local_8 = 0;
  *(undefined ***)in_ECX = CGameInput::vftable;
  *(undefined ***)(in_ECX + 8) = CGameInput::vftable;
  in_ECX[0x54] = (QLineEdit)0x0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  QStringListModel::QStringListModel((QStringListModel *)(in_ECX + 0x5c),(QObject *)0x0);
  in_ECX[0x68] = (QLineEdit)0x0;
  *(undefined ***)(in_ECX + 0x70) = MHistory<QString>::vftable;
  *(code **)(in_ECX + 0x78) = shared_null_exref;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  in_ECX[0x88] = (QLineEdit)0x0;
  *(undefined ***)(in_ECX + 0x70) = MSearchHistory::vftable;
  local_8._0_1_ = 2;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  QToolButton::QToolButton((QToolButton *)(in_ECX + 0x94),(QWidget *)0x0);
  QString::QString((QString *)(in_ECX + 0xac));
  local_8._0_1_ = 4;
  QTimer::QTimer((QTimer *)(in_ECX + 0xb0),(QObject *)0x0);
  local_8._0_1_ = 5;
  FUN_0047d8d0();
  local_28 = FUN_0047e000;
  local_24 = (QCompleter *)0x0;
  local_18 = textChanged_exref;
  local_14 = (code *)0x0;
  local_2c = (undefined4 *)FUN_0059547c(0x10);
  if (local_2c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_0047dc90;
    local_2c[2] = local_28;
    local_2c[3] = local_24;
    puVar4 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)in_ECX,(QObject *)&local_18,(void **)in_ECX,
             (QSlotObjectBase *)&local_28,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 6;
  if (local_34 != (code *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
  }
  local_8._0_1_ = 5;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  local_28 = FUN_0047df80;
  local_24 = (QCompleter *)0x0;
  local_20 = FUN_00516fc0;
  local_1c = 0;
  local_2c = (undefined4 *)FUN_0059547c(0x10);
  if (local_2c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_0047ddb0;
    local_2c[2] = local_28;
    local_2c[3] = local_24;
    puVar4 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)in_ECX,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)&local_28,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_14 = (code *)0x6;
  local_8._0_1_ = 7;
  if (local_34 != (code *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
  }
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  pQVar2 = (QCompleter *)FUN_00595419(8,&DAT_010bba89);
  local_24 = pQVar2;
  if (pQVar2 == (QCompleter *)0x0) {
    pQVar2 = (QCompleter *)0x0;
  }
  else {
    local_34 = shared_null_exref;
    local_8 = CONCAT31(local_8._1_3_,9);
    local_14 = (code *)0x7;
    local_2c = (undefined4 *)&DAT_00000007;
    QCompleter::QCompleter(pQVar2,(QStringList *)&local_34,(QObject *)in_ECX);
    *(undefined ***)pQVar2 = QCompleter::vftable;
  }
  *(QCompleter **)(in_ECX + 0x58) = pQVar2;
  local_8 = 5;
  if (((uint)local_14 & 1) != 0) {
    FUN_00434980();
    pQVar2 = *(QCompleter **)(in_ECX + 0x58);
  }
  QCompleter::setModel(pQVar2,(QAbstractItemModel *)(in_ECX + 0x5c));
  QCompleter::setCompletionMode(*(QCompleter **)(in_ECX + 0x58),2);
  QCompleter::setCaseSensitivity(*(QCompleter **)(in_ECX + 0x58),0);
  FUN_0047d740();
  FUN_00482630(in_ECX);
  ppuVar5 = &local_2c;
  uVar3 = QLineEdit::text(in_ECX);
  local_8._0_1_ = 0xb;
  FUN_00481f40(uVar3);
  local_8._0_1_ = 5;
  QString::~QString((QString *)&local_2c);
  local_30 = FUN_0047d510;
  local_2c = (undefined4 *)0x0;
  local_20 = FUN_00516940;
  local_1c = 0;
  local_24 = (QCompleter *)FUN_0059547c(0x10,ppuVar5);
  if (local_24 == (QCompleter *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_0047dd20;
    *(code **)((int)local_24 + 8) = local_30;
    *(undefined4 **)((int)local_24 + 0xc) = local_2c;
    puVar4 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)in_ECX,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)&local_30,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_01112068);
  local_8._0_1_ = 0xc;
  if (local_34 != (code *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::installEventFilter((QObject *)in_ECX,(QObject *)in_ECX);
  pQVar1 = (QTimer *)(in_ECX + 0xb0);
  QTimer::setInterval(pQVar1,200,0);
  local_14 = timeout_exref;
  *(uint *)(in_ECX + 0xc4) = *(uint *)(in_ECX + 0xc4) | 1;
  local_24 = (QCompleter *)FUN_0059547c(0xc);
  if (local_24 == (QCompleter *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_0047dbc0;
    *(QLineEdit **)((int)local_24 + 8) = in_ECX;
    puVar4 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)pQVar1,(QObject *)&local_14,(void **)pQVar1,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  ExceptionList = local_10;
  return;
}

