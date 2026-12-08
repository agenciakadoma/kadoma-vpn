// rea decompile_all
// name: FUN_004b31d0
// address: 0x4b31d0
// body: available
// range: 0x4b31d0-0x4b32bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b31d0(void)

{
  int iVar1;
  QWidget *this;
  QSize *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QScreen *pQVar6;
  QWidget *in_ECX;
  QRect local_48 [16];
  QRect local_38 [16];
  QSize local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  QWidget *local_18;
  QWidget *local_14;
  int local_10 [2];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 3);
  local_14 = in_ECX;
  this = QWidget::parentWidget(in_ECX);
  if (this != (QWidget *)0x0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = this;
    pQVar2 = (QSize *)QSize::QSize(local_28,-1,-1);
    QRect::QRect(local_48,(QPoint *)&local_20,pQVar2);
    QWidget::grab(in_ECX,local_38);
    QPixmap::~QPixmap((QPixmap *)local_38);
    piVar3 = (int *)QWidget::pos(this);
    iVar1 = *piVar3;
    pQVar2 = (QSize *)QWidget::size(this);
    iVar4 = QSize::width(pQVar2);
    pQVar2 = (QSize *)QWidget::size(local_14);
    iVar5 = QSize::width(pQVar2);
    piVar3 = local_10;
    QWidget::pos(local_14);
    local_10[0] = (iVar4 / 2 + iVar1) - iVar5 / 2;
    QWidget::move(local_14,(QPoint *)local_10);
    pQVar6 = QWidget::screen(local_18);
    FUN_00507f10(local_14,pQVar6,piVar3);
  }
  return;
}

