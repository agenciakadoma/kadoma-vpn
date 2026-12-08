// rea decompile_all
// name: FUN_004b1a10
// address: 0x4b1a10
// body: available
// range: 0x4b1a10-0x4b1dcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1a10(undefined4 param_1,int param_2)

{
  void **ppvVar1;
  char cVar2;
  QWindow *pQVar3;
  undefined4 *puVar4;
  QPixmap *pQVar5;
  QWidget *in_ECX;
  QTypedArrayData<unsigned_short> *local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  QPixmap local_2c [8];
  code *local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a85b6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  QDialog::QDialog((QDialog *)in_ECX,param_1,0,local_14);
  local_8 = 0;
  *(undefined ***)in_ECX = CMessageBox::vftable;
  *(undefined ***)(in_ECX + 8) = CMessageBox::vftable;
  FUN_004f8070(in_ECX);
  local_8._0_1_ = 1;
  FUN_004b38c0(in_ECX);
  cVar2 = FUN_004f8140(*(undefined4 *)(in_ECX + 0x34));
  if (cVar2 != '\0') {
    FUN_00508540();
    QWidget::setWindowFlags();
    local_38 = QString::fromAscii_helper("",0);
    local_8._0_1_ = 2;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_38);
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_38);
    pQVar3 = QWidget::windowHandle(in_ECX);
    FUN_00508010(pQVar3);
    FUN_00437ae0(*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x50));
    QWidget::setMinimumWidth(*(QWidget **)(in_ECX + 0x6c),DAT_01112164);
    ppvVar1 = *(void ***)(in_ECX + 0x80);
    local_34 = &LAB_004b3650;
    local_30 = (undefined4 *)0x0;
    local_1c = clicked_exref;
    local_18 = 0;
    puVar4 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 1;
      puVar4[1] = FUN_004b35d0;
      puVar4[2] = local_34;
      puVar4[3] = local_30;
    }
    QObject::connectImpl
              ((QObject *)&local_38,ppvVar1,(QObject *)&local_1c,(void **)in_ECX,
               (QSlotObjectBase *)&local_34,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 3;
    if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    local_24 = clicked_exref;
    ppvVar1 = *(void ***)(in_ECX + 0x84);
    local_1c = (code *)&LAB_004b3640;
    local_18 = 0;
    local_20 = 0;
    local_30 = (undefined4 *)FUN_0059547c(0x10);
    if (local_30 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_30 = 1;
      local_30[1] = FUN_004b35d0;
      local_30[2] = local_1c;
      local_30[3] = local_18;
      puVar4 = local_30;
    }
    QObject::connectImpl
              ((QObject *)&local_38,ppvVar1,(QObject *)&local_24,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 4;
    if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    local_24 = clicked_exref;
    ppvVar1 = *(void ***)(in_ECX + 0x48);
    local_1c = (code *)&LAB_004b3640;
    local_18 = 0;
    local_20 = 0;
    local_30 = (undefined4 *)FUN_0059547c(0x10);
    if (local_30 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_30 = 1;
      local_30[1] = FUN_004b35d0;
      local_30[2] = local_1c;
      local_30[3] = local_18;
      puVar4 = local_30;
    }
    QObject::connectImpl
              ((QObject *)&local_38,ppvVar1,(QObject *)&local_24,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 5;
    if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    if (param_2 == 0) {
      local_38 = QString::fromAscii_helper(":/messagebox/information.svg",0x1c);
      local_8._0_1_ = 8;
      pQVar5 = (QPixmap *)QPixmap::QPixmap(local_2c,&local_38,0,0);
      local_8._0_1_ = 9;
    }
    else if (param_2 == 1) {
      local_38 = QString::fromAscii_helper(":/messagebox/attention.svg",0x1a);
      local_8._0_1_ = 6;
      pQVar5 = (QPixmap *)QPixmap::QPixmap(local_2c,&local_38,0,0);
      local_8._0_1_ = 7;
    }
    else {
      local_38 = QString::fromAscii_helper(":/messagebox/error.svg",0x16);
      local_8._0_1_ = 10;
      pQVar5 = (QPixmap *)QPixmap::QPixmap(local_2c,&local_38,0,0);
      local_8._0_1_ = 0xb;
    }
    QLabel::setPixmap(*(QLabel **)(in_ECX + 0x5c),pQVar5);
    QPixmap::~QPixmap(local_2c);
    local_8 = CONCAT31(local_8._1_3_,1);
    QString::~QString((QString *)&local_38);
    QWidget::hide(*(QWidget **)(in_ECX + 0x68));
    QWidget::hide(*(QWidget **)(in_ECX + 0x6c));
    QWidget::hide(*(QWidget **)(in_ECX + 0x80));
    QWidget::hide(*(QWidget **)(in_ECX + 0x70));
    QWidget::hide(*(QWidget **)(in_ECX + 0x78));
  }
  ExceptionList = local_10;
  return;
}

