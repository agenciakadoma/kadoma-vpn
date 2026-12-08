// rea decompile_all
// name: FUN_0050fd50
// address: 0x50fd50
// body: available
// range: 0x50fd50-0x510091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050fd50(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  QString local_1c [4];
  QColor local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    FUN_0043a470(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 1:
    FUN_0043a4a0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 2:
    FUN_0043a680(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 3:
    FUN_0043a530(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 4:
    FUN_0043a4d0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 5:
    FUN_0043a5f0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 6:
    FUN_0043a590(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 7:
    FUN_0043a640(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 8:
    uVar1 = FUN_0043a570();
    goto LAB_0051007b;
  case 9:
    FUN_0043a6f0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 10:
    FUN_0043a5c0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 0xb:
    FUN_0043a440(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 0xc:
    FUN_0043a6c0(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 0xd:
    FUN_0043a730(local_18);
    if ((QColor *)*param_4 != (QColor *)0x0) {
      QColor::operator=((QColor *)*param_4,local_18);
      return;
    }
    break;
  case 0xe:
    uVar2 = FUN_0043a720();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    break;
  case 0xf:
    uVar2 = FUN_0043a520();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    break;
  case 0x10:
    uVar2 = FUN_0043a6b0();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    break;
  case 0x11:
    uVar2 = FUN_0043a560();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    break;
  case 0x12:
    FUN_0043a500(local_1c);
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,local_1c);
    }
    QString::~QString(local_1c);
    return;
  case 0x13:
    uVar1 = FUN_0043a670();
LAB_0051007b:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
  }
  return;
}

