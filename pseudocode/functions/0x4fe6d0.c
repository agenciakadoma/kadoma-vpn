// rea decompile_all
// name: FUN_004fe6d0
// address: 0x4fe6d0
// body: available
// range: 0x4fe6d0-0x4fe8de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fe6d0(void)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  QString *this;
  wchar_t *pwVar4;
  QAbstractAnimation *this_00;
  undefined4 *puVar5;
  QWidget *in_ECX;
  wchar_t *pwVar6;
  QEasingCurve aQStack_76 [2];
  QAbstractAnimation *local_4c;
  int local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38 [5];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  code *local_8;
  
  local_8 = (code *)0xffffffff;
  puStack_c = &LAB_005b239b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_44 = 0;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    this = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))();
    local_8 = (code *)0x0;
    local_44 = 1;
    pwVar4 = (wchar_t *)QString::toStdWString(this);
    bVar3 = true;
    bVar2 = true;
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    if (pwVar4 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar6 = pwVar4;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      local_1c = ((int)pwVar6 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar4 != (wchar_t *)0x0) {
      local_24 = pwVar4;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9d78,0);
  }
  if (bVar2) {
    FUN_0043bd90();
  }
  local_8 = (code *)0xffffffff;
  if (bVar3) {
    QString::~QString((QString *)&local_4c);
  }
  QWidget::show(in_ECX);
  this_00 = (QAbstractAnimation *)FUN_00595419();
  local_8 = (code *)0x1;
  if (this_00 != (QAbstractAnimation *)0x0) {
    local_4c = this_00;
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_44,0x22);
    local_8._0_1_ = 2;
    QEasingCurve::QEasingCurve(aQStack_76 + -10,(QEasingCurve *)&local_44);
    FUN_004fb2e0(in_ECX,2000,0);
    local_38[0] = finished_exref;
    local_40 = update_exref;
    local_8._0_1_ = 3;
    *(undefined ***)this_00 = CFadeInEffect::vftable;
    local_3c = 0;
    puVar5 = (undefined4 *)FUN_0059547c();
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_0047f8f0;
      puVar5[2] = local_40;
      puVar5[3] = local_3c;
    }
    QObject::connectImpl
              ((QObject *)&local_48,(void **)this_00,(QObject *)local_38,(void **)in_ECX,
               (QSlotObjectBase *)&local_40,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 4;
    if (local_48 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_48);
    }
    local_8 = (code *)CONCAT31(local_8._1_3_,3);
    QMetaObject::Connection::~Connection((Connection *)&local_48);
    QAbstractAnimation::start(this_00,1);
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_44);
  }
  ExceptionList = local_10;
  return;
}

