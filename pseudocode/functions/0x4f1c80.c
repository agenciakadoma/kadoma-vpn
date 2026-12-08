// rea decompile_all
// name: FUN_004f1c80
// address: 0x4f1c80
// body: available
// range: 0x4f1c80-0x4f1e1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004f1c80(int *param_1)

{
  QScreen *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *in_ECX;
  QRect local_28 [16];
  QRect local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (*(QWidget **)(in_ECX + 0x28) != (QWidget *)0x0) {
    this = QWidget::screen(*(QWidget **)(in_ECX + 0x28));
    if (this != (QScreen *)0x0) {
      QScreen::geometry(this);
      QRect::x(local_28);
      QRect::y(local_28);
      QRect::width(local_28);
      QRect::height(local_28);
      QScreen::availableGeometry(this);
      iVar1 = QRect::x(local_18);
      iVar2 = QRect::width(local_18);
      iVar3 = QRect::y(local_18);
      iVar4 = QRect::height(local_18);
      iVar5 = QWidget::height(in_ECX);
      iVar6 = QWidget::width(in_ECX);
      iVar5 = (iVar3 + iVar4) - iVar5;
      iVar6 = (iVar1 + iVar2) - iVar6;
      iVar2 = QRect::x(local_18);
      iVar3 = QRect::y(local_18);
      iVar1 = QWidget::width(in_ECX);
      iVar4 = QRect::x(local_18);
      iVar7 = QRect::width(local_18);
      iVar7 = iVar7 + (iVar4 - iVar1);
      iVar4 = QWidget::height(in_ECX);
      iVar8 = QRect::y(local_18);
      iVar1 = QRect::height(local_18);
      iVar1 = iVar1 + (iVar8 - iVar4);
      if (iVar2 <= iVar7) {
        if (iVar7 < iVar6) {
          iVar6 = iVar7;
        }
        if (iVar2 < iVar6) {
          iVar2 = iVar6;
        }
      }
      if (iVar3 <= iVar1) {
        if (iVar1 < iVar5) {
          iVar5 = iVar1;
        }
        if (iVar3 < iVar5) {
          iVar3 = iVar5;
        }
      }
      param_1[1] = iVar3;
      *param_1 = iVar2;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

