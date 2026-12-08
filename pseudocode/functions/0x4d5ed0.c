// rea decompile_all
// name: FUN_004d5ed0
// address: 0x4d5ed0
// body: available
// range: 0x4d5ed0-0x4d6186 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d5ed0(void)

{
  bool bVar1;
  char cVar2;
  QString *pQVar3;
  int in_ECX;
  uint uVar4;
  QString local_44 [4];
  uint local_40;
  QString local_3c [4];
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
  puStack_c = &LAB_005ad24a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_40 = 0;
  bVar1 = (bool)FUN_004cbc50(local_14);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_38;
    local_38 = (QTypedArrayData<unsigned_short> *)(uint)bVar1;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e64d8,0,2,local_34);
  }
  QAbstractButton::setChecked(*(QAbstractButton **)(in_ECX + 0x108),bVar1);
  FUN_004f52a0(bVar1);
  if (bVar1 == false) {
    cVar2 = FUN_004ec590();
    if (cVar2 == '\0') {
      FUN_004d5100();
    }
  }
  QString::QString(local_3c);
  local_8 = 0;
  if (bVar1 == false) {
    QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)&local_40,"Turn power on",0);
    uVar4 = 0x80;
  }
  else {
    QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)&local_40,"Turn power off",0);
    uVar4 = 0x40;
  }
  QString::operator=(local_3c,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  QWidget::setToolTip(*(QWidget **)(in_ECX + 0x108),local_3c);
  QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)&local_40,
                  "Press the red button to enable this menu item",0);
  QString::operator=(local_3c,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  if (bVar1 == false) {
    pQVar3 = (QString *)QString::QString(local_44,local_3c);
    local_8 = 2;
    uVar4 = uVar4 | 0x102;
  }
  else {
    local_38 = QString::fromAscii_helper("",0);
    pQVar3 = (QString *)&local_38;
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar4 = uVar4 | 0x101;
  }
  local_40 = uVar4;
  QAction::setToolTip(*(QAction **)(in_ECX + 0x2c),pQVar3);
  if ((uVar4 & 2) != 0) {
    uVar4 = uVar4 & 0xfffffffd;
    QString::~QString(local_44);
  }
  local_8 = 0;
  if ((uVar4 & 1) != 0) {
    uVar4 = uVar4 & 0xfffffffe;
    QString::~QString((QString *)&local_38);
  }
  if (bVar1 == false) {
    pQVar3 = (QString *)QString::QString(local_44,local_3c);
    local_8 = 4;
    uVar4 = uVar4 | 8;
  }
  else {
    local_38 = QString::fromAscii_helper("",0);
    pQVar3 = (QString *)&local_38;
    local_8 = CONCAT31(local_8._1_3_,3);
    uVar4 = uVar4 | 4;
  }
  local_40 = uVar4;
  QAction::setToolTip(*(QAction **)(in_ECX + 0x24),pQVar3);
  if ((uVar4 & 8) != 0) {
    uVar4 = uVar4 & 0xfffffff7;
    QString::~QString(local_44);
  }
  local_8 = 0;
  if ((uVar4 & 4) != 0) {
    uVar4 = uVar4 & 0xfffffffb;
    QString::~QString((QString *)&local_38);
  }
  if (bVar1 == false) {
    pQVar3 = (QString *)QString::QString(local_44,local_3c);
    local_8 = 6;
    uVar4 = uVar4 | 0x20;
  }
  else {
    local_38 = QString::fromAscii_helper("",0);
    pQVar3 = (QString *)&local_38;
    local_8 = CONCAT31(local_8._1_3_,5);
    uVar4 = uVar4 | 0x10;
  }
  local_40 = uVar4;
  QAction::setToolTip(*(QAction **)(in_ECX + 0x28),pQVar3);
  if ((uVar4 & 0x20) != 0) {
    uVar4 = uVar4 & 0xffffffdf;
    QString::~QString(local_44);
  }
  if ((uVar4 & 0x10) != 0) {
    QString::~QString((QString *)&local_38);
  }
  QString::~QString(local_3c);
  ExceptionList = local_10;
  return;
}

