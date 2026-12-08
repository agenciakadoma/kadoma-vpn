// rea decompile_all
// name: FUN_00507010
// address: 0x507010
// body: available
// range: 0x507010-0x507203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00507010(char param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int in_ECX;
  undefined4 *puVar8;
  QSvgWidget *this;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  undefined4 *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3437;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  bVar2 = false;
  bVar1 = false;
  local_1c = (QTypedArrayData<unsigned_short> *)0x0;
  iVar4 = 0;
  LOCK();
  iVar5 = *(int *)(in_ECX + 0x48);
  if (iVar5 == 0) {
    *(int *)(in_ECX + 0x48) = 0;
  }
  else {
    iVar4 = iVar5;
  }
  UNLOCK();
  if (iVar4 != 0) {
    iVar5 = FUN_00504480(local_14);
    if (iVar5 == *(int *)(in_ECX + 0x94)) {
      if (param_1 == '\0') {
        ExceptionList = local_10;
        return;
      }
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        puVar11 = local_50;
        local_20 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 0x60));
        puVar10 = local_38;
        local_8 = 0;
        local_1c = (QTypedArrayData<unsigned_short> *)0x1;
        puVar6 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 0x54));
        bVar2 = true;
        bVar1 = true;
        puVar8 = local_20;
        if (7 < (uint)local_20[5]) {
          puVar8 = (undefined4 *)*local_20;
        }
        if (7 < (uint)puVar6[5]) {
          puVar6 = (undefined4 *)*puVar6;
        }
        FUN_005077c0(&DAT_01112030,&DAT_005ea168,puVar6,*(undefined4 *)(in_ECX + 0x58),
                     *(undefined4 *)(in_ECX + 0x5c),puVar8,*(undefined4 *)(in_ECX + 0x94),iVar5,
                     puVar10,puVar11);
      }
      if (bVar1) {
        FUN_0043bd90();
      }
      if (bVar2) {
        FUN_0043bd90();
      }
    }
    *(int *)(in_ECX + 0x94) = iVar5;
    QString::QString(local_18);
    local_8 = 1;
    switch(*(undefined4 *)(in_ECX + 0x94)) {
    case 1:
      iVar5 = 0x23;
      pcVar9 = ":/mainwnd/nodewidget/node_applicant";
      break;
    default:
      iVar5 = 0x26;
      pcVar9 = ":/mainwnd/nodewidget/ping_disconnected";
      break;
    case 3:
      iVar5 = 0x24;
      pcVar9 = ":/mainwnd/nodewidget/node_connecting";
      break;
    case 4:
      iVar5 = 0x1e;
      pcVar9 = ":/mainwnd/nodewidget/ping_1bar";
      break;
    case 5:
      iVar5 = 0x1e;
      pcVar9 = ":/mainwnd/nodewidget/ping_2bar";
      break;
    case 6:
      iVar5 = 0x1e;
      pcVar9 = ":/mainwnd/nodewidget/ping_3bar";
      break;
    case 7:
      iVar5 = 0x1e;
      pcVar9 = ":/mainwnd/nodewidget/ping_4bar";
    }
    local_1c = QString::fromAscii_helper(pcVar9,iVar5);
    QString::operator=(local_18,(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
    cVar3 = FUN_00508ff0(1);
    if (cVar3 != '\0') {
      QString::operator+=(local_18,"_dark");
    }
    QString::operator+=(local_18,".svg");
    if ((*(int *)(in_ECX + 0x78) == 0) ||
       (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar7 == 0)) {
      this = (QSvgWidget *)0x0;
    }
    else {
      this = *(QSvgWidget **)(in_ECX + 0x7c);
    }
    QSvgWidget::load(this,local_18);
    QString::~QString(local_18);
  }
  ExceptionList = local_10;
  return;
}

