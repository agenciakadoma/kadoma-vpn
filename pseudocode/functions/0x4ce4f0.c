// rea decompile_all
// name: FUN_004ce4f0
// address: 0x4ce4f0
// body: available
// range: 0x4ce4f0-0x4ce716 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ce4f0(void)

{
  uint uVar1;
  QByteArray *pQVar2;
  QLayout *pQVar3;
  QSize *pQVar4;
  int iVar5;
  TimerType TVar6;
  QSlotObjectBase *pQVar7;
  QWidget *in_ECX;
  int local_84;
  QSlotObjectBase *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [16];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ac01e;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  local_14 = uVar1;
  pQVar2 = (QByteArray *)FUN_004ea730(&local_80);
  local_8 = 0;
  QWidget::restoreGeometry(in_ECX,pQVar2);
  local_8 = 0xffffffff;
  QByteArray::~QByteArray((QByteArray *)&local_80);
  pQVar3 = QWidget::layout(in_ECX);
  (**(code **)(*(int *)(pQVar3 + 8) + 0x2c))(uVar1);
  pQVar3 = QWidget::layout(in_ECX);
  QLayout::activate(pQVar3);
  FUN_004ec050(&local_6c,in_ECX);
  pQVar4 = (QSize *)QSize::QSize((QSize *)&local_84,0,1);
  QSize::operator-=((QSize *)&local_6c,pQVar4);
  iVar5 = QWidget::y(in_ECX);
  local_84 = QWidget::x(in_ECX);
  local_80 = (QSlotObjectBase *)(iVar5 + 1);
  QWidget::move(in_ECX,(QPoint *)&local_84);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_7c = QSize::width((QSize *)&local_6c);
    local_78 = QSize::height((QSize *)&local_6c);
    pQVar4 = (QSize *)QWidget::size(in_ECX);
    local_74 = QSize::width(pQVar4);
    pQVar4 = (QSize *)QWidget::size(in_ECX);
    local_70 = QSize::height(pQVar4);
    local_54 = &local_70;
    local_44 = &local_74;
    local_34 = &local_78;
    local_24 = &local_7c;
    local_50 = 0;
    local_4c = 4;
    local_48 = 0;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e63c8,0,5,local_64);
  }
  QWidget::resize(in_ECX,(QSize *)&local_6c);
  TVar6 = QTimer::defaultTypeFor(0);
  local_80 = (QSlotObjectBase *)FUN_0059547c(0x14);
  if (local_80 == (QSlotObjectBase *)0x0) {
    pQVar7 = (QSlotObjectBase *)0x0;
  }
  else {
    *(undefined4 *)local_80 = 1;
    *(ulonglong *)(local_80 + 8) = CONCAT44(local_6c,in_ECX);
    *(code **)(local_80 + 4) = FUN_004cb420;
    *(undefined4 *)(local_80 + 0x10) = local_68;
    pQVar7 = local_80;
  }
  QTimer::singleShotImpl(0,TVar6,(QObject *)in_ECX,pQVar7);
  ExceptionList = local_10;
  return;
}

