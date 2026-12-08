// rea decompile_all
// name: FUN_004f1710
// address: 0x4f1710
// body: available
// range: 0x4f1710-0x4f18ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f1710(undefined4 param_1)

{
  QWidget *pQVar1;
  QObject *pQVar2;
  ExternalRefCountData *pEVar3;
  QVBoxLayout *pQVar4;
  QScreen *pQVar5;
  undefined4 *puVar6;
  QWidget *in_ECX;
  undefined4 uVar7;
  int local_20;
  QWidget *local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0ae6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QWidget::QWidget(in_ECX,0,0,local_14);
  local_8 = 0;
  *(undefined ***)in_ECX = CToastContainer::vftable;
  *(undefined ***)(in_ECX + 8) = CToastContainer::vftable;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_1c = (QWidget *)FUN_00595419(0x1c,&DAT_010bba89);
  local_8._0_1_ = 1;
  if (local_1c == (QWidget *)0x0) {
    pQVar2 = (QObject *)0x0;
  }
  else {
    pQVar2 = (QObject *)FUN_004f06b0(in_ECX);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  pQVar1 = in_ECX + 0x20;
  local_1c = pQVar1;
  if (pQVar2 == (QObject *)0x0) {
    pEVar3 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar3 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar2);
  }
  *(ExternalRefCountData **)pQVar1 = pEVar3;
  *(QObject **)(in_ECX + 0x24) = pQVar2;
  local_8._0_1_ = 2;
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  QWidget::setAttribute(in_ECX,0x78,true);
  uVar7 = 0x4080d;
  QWidget::setWindowFlags();
  pQVar4 = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89,uVar7);
  local_8._0_1_ = 3;
  local_1c = (QWidget *)pQVar4;
  if (pQVar4 == (QVBoxLayout *)0x0) {
    pQVar4 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar4,in_ECX);
    *(undefined ***)pQVar4 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar4 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 2;
  *(QVBoxLayout **)(in_ECX + 0x18) = pQVar4;
  if (pQVar4 != (QVBoxLayout *)0x0) {
    QLayoutItem::setAlignment((QLayoutItem *)(*(int *)(in_ECX + 0x18) + 8),0x40);
    QBoxLayout::setSpacing(*(QBoxLayout **)(in_ECX + 0x18),5);
    QWidget::setLayout(in_ECX,*(QLayout **)(in_ECX + 0x18));
    FUN_004f2090();
    if (*(QWidget **)(in_ECX + 0x28) != (QWidget *)0x0) {
      pQVar5 = QWidget::screen(*(QWidget **)(in_ECX + 0x28));
      if (pQVar5 != (QScreen *)0x0) {
        local_18 = logicalDotsPerInchChanged_exref;
        local_1c = (QWidget *)FUN_0059547c(0xc);
        if (local_1c == (QWidget *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          *(undefined4 *)local_1c = 1;
          *(code **)((int)local_1c + 4) = FUN_004f1f10;
          *(QWidget **)((int)local_1c + 8) = in_ECX;
          puVar6 = (undefined4 *)local_1c;
        }
        QObject::connectImpl
                  ((QObject *)&local_20,(void **)pQVar5,(QObject *)&local_18,(void **)in_ECX,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_20 != 0) {
          QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
        }
        QMetaObject::Connection::~Connection((Connection *)&local_20);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

