// rea decompile_all
// name: FUN_00479bf0
// address: 0x479bf0
// body: available
// range: 0x479bf0-0x479e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00479bf0(undefined4 param_1)

{
  void **ppvVar1;
  char cVar2;
  QSize *pQVar3;
  QWindow *pQVar4;
  undefined4 *puVar5;
  QWidget *in_ECX;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  QTypedArrayData<unsigned_short> *local_38;
  undefined1 local_34 [16];
  QTypedArrayData<unsigned_short> **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0b06;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  FUN_0047ca50(param_1,1);
  *(undefined ***)in_ECX = CDlgCreateNetwork::vftable;
  *(undefined ***)(in_ECX + 8) = CDlgCreateNetwork::vftable;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  local_8 = 1;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_38;
    local_38 = (QTypedArrayData<unsigned_short> *)0x0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005db118,0,2,local_34);
  }
  FUN_0047af00(in_ECX);
  cVar2 = FUN_004f8140(*(undefined4 *)(in_ECX + 100));
  if (cVar2 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    QWidget::setWindowFlags();
    QWidget::adjustSize(in_ECX);
    pQVar3 = (QSize *)QWidget::size(in_ECX);
    QWidget::setFixedSize(in_ECX,pQVar3);
    local_38 = QString::fromAscii_helper("",0);
    local_8._0_1_ = 2;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_38);
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_38);
    pQVar4 = QWidget::windowHandle(in_ECX);
    FUN_00508010(pQVar4);
    ppvVar1 = *(void ***)(in_ECX + 0x78);
    local_48 = FUN_0047a800;
    local_44 = 0;
    local_40 = clicked_exref;
    local_3c = 0;
    puVar5 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_0047a4d0;
      puVar5[2] = local_48;
      puVar5[3] = local_44;
    }
    QObject::connectImpl
              ((QObject *)&local_38,ppvVar1,(QObject *)&local_40,(void **)in_ECX,
               (QSlotObjectBase *)&local_48,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 3;
    if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    local_48 = FUN_0047a670;
    local_44 = 0;
    local_40 = FUN_0057d660;
    local_3c = 0;
    puVar5 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_0047a540;
      puVar5[2] = local_48;
      puVar5[3] = local_44;
    }
    QObject::connectImpl
              ((QObject *)&local_38,(void **)&DAT_0112dff8,(QObject *)&local_40,(void **)in_ECX,
               (QSlotObjectBase *)&local_48,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_38);
  }
  ExceptionList = local_10;
  return;
}

