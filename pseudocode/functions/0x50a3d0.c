// rea decompile_all
// name: FUN_0050a3d0
// address: 0x50a3d0
// body: available
// range: 0x50a3d0-0x50a491 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050a3d0(QMouseEvent *param_1)

{
  undefined4 uVar1;
  QWidget QVar2;
  undefined4 *puVar3;
  QRect *pQVar4;
  QWidget *in_ECX;
  QMargins *pQVar5;
  undefined1 local_50 [16];
  double local_40;
  double local_38;
  QRectF local_30 [32];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  QMouseEvent::globalPos(param_1);
  QWidget::mapFromGlobal(in_ECX,(QPoint *)&local_10);
  if (((byte)param_1[0x48] & 1) != 0) {
    puVar3 = (undefined4 *)QMouseEvent::globalPos(param_1);
    uVar1 = *puVar3;
    *(undefined4 *)(in_ECX + 0x128) = puVar3[1];
    pQVar5 = (QMargins *)&local_40;
    *(undefined4 *)(in_ECX + 0x124) = uVar1;
    pQVar4 = (QRect *)FUN_00509b10(local_50);
    pQVar4 = (QRect *)QRect::marginsRemoved(pQVar4,pQVar5);
    QRectF::QRectF(local_30,pQVar4);
    local_40 = (double)local_10;
    local_38 = (double)local_c;
    QVar2 = (QWidget)QRectF::contains(local_30,(QPointF *)&local_40);
    in_ECX[0x120] = QVar2;
  }
  QAbstractButton::mousePressEvent((QAbstractButton *)in_ECX,param_1);
  return;
}

