// rea decompile_all
// name: FUN_004cd850
// address: 0x4cd850
// body: available
// range: 0x4cd850-0x4cd8d0 inclusive
// range: 0x4cdaca-0x4cdae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cd850(undefined4 param_1)

{
  QObject *pQVar1;
  bool bVar2;
  uint uVar3;
  QStyle *pQVar4;
  int in_ECX;
  code *pcVar5;
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined1 local_34 [16];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005abe72;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_14 = uVar3;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_38;
    local_38 = param_1;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e63e8,0,2,local_34);
  }
  switch(param_1) {
  case 2:
    QVariant::QVariant(aQStack_48,"Obsolete");
    pQVar1 = *(QObject **)(in_ECX + 0x104);
    uStack_8 = 1;
    if (pQVar1 != (QObject *)0x0) {
      QObject::setProperty(pQVar1,"version",aQStack_48);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x3c))(pQVar1);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x34))(pQVar1);
    }
    pcVar5 = ~QVariant_exref;
    uStack_8 = 0xffffffff;
    QVariant::~QVariant(aQStack_48);
    QWidget::show(*(QWidget **)(in_ECX + 0x104));
    QVariant::QVariant(aQStack_48,"Normal");
    pQVar1 = *(QObject **)(in_ECX + 0xf0);
    uStack_8 = 2;
    if (pQVar1 != (QObject *)0x0) {
      QObject::setProperty(pQVar1,"version",aQStack_48);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x3c))(pQVar1);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x34))(pQVar1);
    }
    break;
  case 3:
    QVariant::QVariant(aQStack_48,"Unsupported");
    pQVar1 = *(QObject **)(in_ECX + 0x104);
    uStack_8 = 3;
    if (pQVar1 != (QObject *)0x0) {
      QObject::setProperty(pQVar1,"version",aQStack_48);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x3c))(pQVar1,uVar3);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x34))(pQVar1);
    }
    pcVar5 = ~QVariant_exref;
    uStack_8 = 0xffffffff;
    QVariant::~QVariant(aQStack_48);
    QWidget::show(*(QWidget **)(in_ECX + 0x104));
    QVariant::QVariant((QVariant *)&local_24,"Unsupported");
    pQVar1 = *(QObject **)(in_ECX + 0xf0);
    uStack_8 = 4;
    if (pQVar1 != (QObject *)0x0) {
      QObject::setProperty(pQVar1,"version",(QVariant *)&local_24);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x3c))(pQVar1);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x34))(pQVar1);
    }
    break;
  case 0xffffffff:
  case 0:
  case 1:
    bVar2 = QWidget::isVisible(*(QWidget **)(in_ECX + 0x104));
    if (bVar2) {
      QWidget::hide(*(QWidget **)(in_ECX + 0x104));
    }
    QVariant::QVariant(aQStack_48,"Normal");
    pQVar1 = *(QObject **)(in_ECX + 0xf0);
    uStack_8 = 0;
    if (pQVar1 != (QObject *)0x0) {
      QObject::setProperty(pQVar1,"version",aQStack_48);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x3c))(pQVar1);
      pQVar4 = QWidget::style((QWidget *)pQVar1);
      (**(code **)(*(int *)pQVar4 + 0x34))(pQVar1);
    }
    QVariant::~QVariant(aQStack_48);
    ExceptionList = local_10;
    return;
  default:
    goto LAB_004cdaca;
  }
  (*pcVar5)();
LAB_004cdaca:
  ExceptionList = local_10;
  return;
}

