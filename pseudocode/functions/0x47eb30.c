// rea decompile_all
// name: FUN_0047eb30
// address: 0x47eb30
// body: available
// range: 0x47eb30-0x47ed20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047eb30(void)

{
  QWidget *this;
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  QPoint *pQVar6;
  Connection *pCVar7;
  QWindow *pQVar8;
  QWindow *this_00;
  TimerType TVar9;
  QObject *in_ECX;
  QSize *pQVar10;
  QModelIndex local_48 [8];
  QPoint local_40 [16];
  QObject local_30 [4];
  undefined4 local_2c;
  QSlotObjectBase *local_28;
  QRect local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a17e7;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_14 = uVar3;
  bVar1 = QWidget::hasFocus(*(QWidget **)(in_ECX + 0xc));
  if (bVar1) {
    iVar5 = *(int *)(in_ECX + 0x14);
    uVar4 = QModelIndex::QModelIndex(local_48);
    iVar5 = (**(code **)(iVar5 + 0x38))(uVar4,uVar3);
    if (iVar5 != 0) {
      if (in_ECX[8] != (QObject)0x0) {
        FUN_0047fbb0();
      }
      cVar2 = FUN_0047ea20();
      if (cVar2 != '\0') {
        FUN_0047e470();
        ExceptionList = local_10;
        return;
      }
      local_2c = 0;
      local_28 = (QSlotObjectBase *)0x0;
      QWidget::size(*(QWidget **)(in_ECX + 0xc));
      pQVar10 = (QSize *)&local_2c;
      pQVar6 = (QPoint *)QWidget::mapToGlobal(*(QWidget **)(in_ECX + 0xc),local_40);
      QRect::QRect(local_24,pQVar6,pQVar10);
      iVar5 = QRect::bottom(local_24);
      QRect::setY(local_24,iVar5);
      QWidget::setGeometry((QWidget *)(in_ECX + 0x1c),local_24);
      QWidget::setFocusProxy((QWidget *)(in_ECX + 0x1c),*(QWidget **)(in_ECX + 0xc));
      this = (QWidget *)(in_ECX + 0x1c);
      pCVar7 = (Connection *)
               QObject::connect((QObject *)&local_28,(char *)this,(QObject *)"2closed()",
                                (char *)in_ECX,0x5db824);
      local_8 = 0;
      if (*(int *)pCVar7 != 0) {
        QMetaObject::Connection::isConnected_helper(pCVar7);
      }
      local_8 = 0xffffffff;
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      pCVar7 = (Connection *)
               QObject::connect(local_30,(char *)this,(QObject *)"2indexActivated( QModelIndex )",
                                (char *)in_ECX,0x5db844);
      local_8 = 1;
      if (*(int *)pCVar7 != 0) {
        QMetaObject::Connection::isConnected_helper(pCVar7);
      }
      local_8 = 0xffffffff;
      QMetaObject::Connection::~Connection((Connection *)local_30);
      QWidget::createWinId(this);
      pQVar8 = QWidget::windowHandle(*(QWidget **)(in_ECX + 0xc));
      this_00 = QWidget::windowHandle(this);
      QWindow::setTransientParent(this_00,pQVar8);
      TVar9 = QTimer::defaultTypeFor(0x32);
      local_28 = (QSlotObjectBase *)FUN_0059547c(0xc);
      if (local_28 == (QSlotObjectBase *)0x0) {
        QTimer::singleShotImpl(0x32,TVar9,in_ECX,(QSlotObjectBase *)0x0);
        ExceptionList = local_10;
        return;
      }
      *(undefined4 *)local_28 = 1;
      *(code **)(local_28 + 4) = FUN_0047e920;
      *(QObject **)(local_28 + 8) = in_ECX;
      QTimer::singleShotImpl(0x32,TVar9,in_ECX,local_28);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_0047fa10();
  ExceptionList = local_10;
  return;
}

