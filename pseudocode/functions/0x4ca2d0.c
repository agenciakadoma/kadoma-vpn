// rea decompile_all
// name: FUN_004ca2d0
// address: 0x4ca2d0
// body: available
// range: 0x4ca2d0-0x4ca547 inclusive
// range: 0x4ca5e3-0x4ca60a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004ca2d0(QWidget *param_1,QFocusEvent *param_2)

{
  short sVar1;
  QWidget *this;
  bool bVar2;
  TimerType TVar3;
  QSlotObjectBase *pQVar4;
  FocusReason FVar5;
  QStyle *pQVar6;
  QObject *in_ECX;
  undefined1 auStack_52 [2];
  QVariant aQStack_44 [20];
  QWidget *local_30;
  QWidget *local_2c;
  QObject local_28 [4];
  QVariant local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ab9e8;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  this = *(QWidget **)(in_ECX + 0xe4);
  local_30 = param_1;
  if (param_1 == this) {
    if (*(short *)(param_2 + 8) == 4) {
      TVar3 = QTimer::defaultTypeFor(200);
      local_30 = (QWidget *)FUN_0059547c(0xc);
      if (local_30 == (QWidget *)0x0) {
        pQVar4 = (QSlotObjectBase *)0x0;
      }
      else {
        *(undefined4 *)local_30 = 1;
        *(code **)(local_30 + 4) = FUN_004cb230;
        *(QObject **)(local_30 + 8) = in_ECX;
        pQVar4 = (QSlotObjectBase *)local_30;
      }
      QTimer::singleShotImpl(200,TVar3,in_ECX,pQVar4);
      ExceptionList = local_10;
      return true;
    }
    if ((*(short *)(param_2 + 8) == 0x52) &&
       (bVar2 = QLabel::hasSelectedText((QLabel *)this), !bVar2)) {
      QCursor::pos();
      FUN_004ac090(in_ECX);
      local_8 = 0;
      FUN_004af6f0();
      QObject::~QObject(local_28);
      ExceptionList = local_10;
      return true;
    }
  }
  else if (param_1 == *(QWidget **)(in_ECX + 0x104)) {
    sVar1 = *(short *)(param_2 + 8);
    if (((sVar1 == 3) || (sVar1 == 4)) || (sVar1 == 0x52)) {
      FUN_0050f2a0(auStack_52 + -6);
      FUN_0051c070();
    }
  }
  else if ((param_1 == *(QWidget **)(in_ECX + 0x108)) &&
          ((sVar1 = *(short *)(param_2 + 8), sVar1 == 8 || (sVar1 == 9)))) {
    if (sVar1 == 8) {
      FVar5 = QFocusEvent::reason(param_2);
      if ((FVar5 == 1) || (FVar5 = QFocusEvent::reason(param_2), FVar5 == 2)) {
        QVariant::QVariant(local_24,true);
        local_2c = *(QWidget **)(in_ECX + 0x108);
        local_8 = 1;
        if (local_2c != (QWidget *)0x0) {
          QObject::setProperty((QObject *)local_2c,"keyboardFocus",local_24);
          pQVar6 = QWidget::style(local_2c);
          (**(code **)(*(int *)pQVar6 + 0x3c))();
          pQVar6 = QWidget::style(local_2c);
          (**(code **)(*(int *)pQVar6 + 0x34))(local_2c);
          param_1 = local_30;
        }
        local_8 = 0xffffffff;
        QVariant::~QVariant(local_24);
      }
    }
    else if ((sVar1 == 9) && (FVar5 = QFocusEvent::reason(param_2), FVar5 != 3)) {
      QVariant::QVariant(local_24,false);
      local_2c = *(QWidget **)(in_ECX + 0x108);
      local_8 = 2;
      if (local_2c != (QWidget *)0x0) {
        QObject::setProperty((QObject *)local_2c,"keyboardFocus",local_24);
        pQVar6 = QWidget::style(local_2c);
        (**(code **)(*(int *)pQVar6 + 0x3c))();
        pQVar6 = QWidget::style(local_2c);
        (**(code **)(*(int *)pQVar6 + 0x34))(local_2c);
        param_1 = local_30;
      }
      local_8 = 0xffffffff;
      QVariant::~QVariant(local_24);
    }
  }
  else if (param_1 == (QWidget *)in_ECX) {
    sVar1 = *(short *)(param_2 + 8);
    switch(sVar1) {
    case 2:
    case 0xae:
      bVar2 = QWidget::underMouse(this);
      if ((!bVar2) && (bVar2 = QLabel::hasSelectedText(*(QLabel **)(in_ECX + 0xe4)), bVar2)) {
        QLabel::setSelection(*(QLabel **)(in_ECX + 0xe4),0,0);
      }
      break;
    case 0x18:
    case 0x19:
      local_2c = (QWidget *)CONCAT31(local_2c._1_3_,sVar1 == 0x19);
      QVariant::QVariant(aQStack_44,sVar1 == 0x19);
      local_2c = *(QWidget **)(in_ECX + 0x19c);
      local_8 = 3;
      if (local_2c != (QWidget *)0x0) {
        QObject::setProperty((QObject *)local_2c,"Inactive",aQStack_44);
        pQVar6 = QWidget::style(local_2c);
        (**(code **)(*(int *)pQVar6 + 0x3c))();
        pQVar6 = QWidget::style(local_2c);
        (**(code **)(*(int *)pQVar6 + 0x34))(local_2c);
        param_1 = local_30;
      }
      local_8 = 0xffffffff;
      QVariant::~QVariant(aQStack_44);
    }
  }
  bVar2 = QObject::eventFilter(in_ECX,(QObject *)param_1,(QEvent *)param_2);
  ExceptionList = local_10;
  return bVar2;
}

