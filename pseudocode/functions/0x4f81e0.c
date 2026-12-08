// rea decompile_all
// name: FUN_004f81e0
// address: 0x4f81e0
// body: available
// range: 0x4f81e0-0x4f8377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004f81e0(QObject *param_1,QEvent *param_2)

{
  bool bVar1;
  uint uVar2;
  HWND hWnd;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QObject *in_ECX;
  QObject *this;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  QString *pQVar6;
  QPoint local_2c [4];
  int local_28;
  QObject *local_24;
  int local_20;
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b164e;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_14 = uVar2;
  if (param_1 == (QObject *)0x0) {
LAB_004f822a:
    this = (QObject *)0x0;
  }
  else {
    bVar1 = QObject::isWidgetType(param_1);
    if (!bVar1) goto LAB_004f822a;
    this = param_1;
  }
  pQVar6 = local_18;
  QObject::objectName(this);
  local_8 = 0;
  if (param_1 == *(QObject **)(in_ECX + 0xc)) {
    if ((*(short *)(param_2 + 8) == 5) && (((byte)param_2[0x4c] & 1) != 0)) {
      ReleaseCapture();
      lParam = 0;
      wParam = 0xf011;
      Msg = 0x112;
      hWnd = (HWND)QWidget::winId(*(QWidget **)(in_ECX + 8));
      PostMessageW(hWnd,Msg,wParam,lParam);
      bVar1 = true;
      goto LAB_004f8327;
    }
  }
  else if (param_1 == *(QObject **)(in_ECX + 0x10)) {
    if (*(short *)(param_2 + 8) == 2) {
      if (((byte)param_2[0x4c] & 1) != 0) {
        QTimer::start(*(QTimer **)(in_ECX + 0x14));
        iVar3 = QWidget::y(*(QWidget **)(in_ECX + 0xc));
        local_28 = QWidget::height(*(QWidget **)(in_ECX + 0xc));
        local_28 = local_28 + iVar3 + -1;
        local_1c = QWidget::x(*(QWidget **)(in_ECX + 0xc));
        local_1c = local_1c + -1;
        QCoreApplication::instance();
        bVar1 = QGuiApplication::isRightToLeft();
        if (bVar1) {
          iVar3 = QWidget::x(*(QWidget **)(in_ECX + 0xc));
          iVar4 = QWidget::width(*(QWidget **)(in_ECX + 0xc));
          local_20 = iVar4 + iVar3 + -1;
        }
        else {
          local_20 = local_1c;
        }
        local_1c = local_28;
        uVar5 = QWidget::mapToGlobal(*(QWidget **)(in_ECX + 0xc),local_2c);
        FUN_00521ad0(uVar5);
        param_1 = local_24;
      }
    }
    else if (((*(short *)(param_2 + 8) == 3) && (*(int *)(param_2 + 0x4c) == 0)) &&
            (-1 < *(int *)(*(int *)(in_ECX + 0x14) + 8))) {
      FUN_00521ab0(pQVar6,uVar2);
      QTimer::stop(*(QTimer **)(in_ECX + 0x14));
      bVar1 = true;
      goto LAB_004f8327;
    }
  }
  bVar1 = QObject::eventFilter(in_ECX,param_1,param_2);
LAB_004f8327:
  QString::~QString(local_18);
  ExceptionList = local_10;
  return bVar1;
}

