// rea decompile_all
// name: FUN_0050cde0
// address: 0x50cde0
// body: available
// range: 0x50cde0-0x50d33a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QPainterPath * FUN_0050cde0(QPainterPath *param_1,undefined4 param_2)

{
  int iVar1;
  double *pdVar2;
  int in_ECX;
  double *pdVar3;
  float10 fVar4;
  double local_c8 [3];
  QPainterPath *local_b0;
  double local_ac;
  double local_a4;
  double local_9c;
  undefined4 local_94;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  int local_58;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  QRectF local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b3f68;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_b0 = param_1;
  local_94 = 0;
  iVar1 = *(int *)(in_ECX + 0x74);
  local_90 = (double)*(int *)(in_ECX + 0x78);
  local_8 = 0;
  local_58 = in_ECX;
  FUN_0050c9c0(local_34,param_2);
  local_60 = QRectF::x(local_34);
  local_54 = QRectF::y(local_34);
  local_4c = QRectF::width(local_34);
  local_88 = QRectF::height(local_34);
  local_c8[1] = local_88 * 0.5;
  local_c8[2] = local_4c * 0.5;
  pdVar2 = local_c8 + 2;
  if (local_88 * 0.5 <= local_4c * 0.5) {
    pdVar2 = local_c8 + 1;
  }
  local_c8[0] = (double)*(int *)(in_ECX + 0x60);
  pdVar3 = local_c8;
  if (*pdVar2 <= (double)*(int *)(in_ECX + 0x60)) {
    pdVar3 = pdVar2;
  }
  fVar4 = (float10)FUN_0050cbc0();
  local_68 = (double)fVar4;
  QPainterPath::QPainterPath(param_1);
  local_ac = *pdVar3 + local_60;
  local_8 = 0;
  local_94 = 1;
  local_70 = local_54;
  local_78 = local_ac;
  QPainterPath::moveTo(param_1,(QPointF *)&local_78);
  local_80 = (double)iVar1 * 0.5;
  if (*(int *)(local_58 + 0x18) == 0) {
    local_78 = local_68 - local_80;
    local_70 = local_54;
    QPainterPath::lineTo(param_1,(QPointF *)&local_78);
    local_78 = local_68;
    local_70 = local_54 - local_90;
    QPainterPath::lineTo(param_1,(QPointF *)&local_78);
    local_78 = local_80 + local_68;
    local_70 = local_54;
    QPainterPath::lineTo(param_1,(QPointF *)&local_78);
  }
  local_4c = local_4c + local_60;
  local_78 = local_4c - *pdVar3;
  local_70 = local_54;
  QPainterPath::lineTo(param_1,(QPointF *)&local_78);
  local_a4 = *pdVar3 + *pdVar3;
  local_70 = local_4c - local_a4;
  QPainterPath::arcTo(param_1,local_70,local_54,local_a4,local_a4,90.0,-90.0);
  local_44 = local_4c;
  if (*(int *)(local_58 + 0x18) == 3) {
    local_9c = local_68 - local_80;
    local_3c = local_9c;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_4c + local_90;
    local_3c = local_68;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_4c;
    local_80 = local_80 + local_68;
    local_3c = local_80;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_4c;
    local_4c = local_88 + local_54;
    local_3c = local_4c - *pdVar3;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_88 = local_80;
  }
  else {
    local_4c = local_88 + local_54;
    local_3c = local_4c - *pdVar3;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_88 = local_80 + local_68;
    local_9c = local_68 - local_80;
  }
  local_80 = local_4c - local_a4;
  QPainterPath::arcTo(param_1,local_70,local_80,local_a4,local_a4,0.0,-90.0);
  if (*(int *)(local_58 + 0x18) == 1) {
    local_44 = local_88;
    local_3c = local_4c;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_68;
    local_3c = local_4c + local_90;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_9c;
    local_3c = local_4c;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
  }
  local_44 = local_ac;
  local_3c = local_4c;
  QPainterPath::lineTo(param_1,(QPointF *)&local_44);
  QPainterPath::arcTo(param_1,local_60,local_80,local_a4,local_a4,-90.0,-90.0);
  local_44 = local_60;
  if (*(int *)(local_58 + 0x18) == 2) {
    local_3c = local_88;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_60 - local_90;
    local_3c = local_68;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
    local_44 = local_60;
    local_3c = local_9c;
    QPainterPath::lineTo(param_1,(QPointF *)&local_44);
  }
  local_3c = *pdVar3 + local_54;
  local_44 = local_60;
  QPainterPath::lineTo(param_1,(QPointF *)&local_44);
  QPainterPath::arcTo(param_1,local_60,local_54,local_a4,local_a4,180.0,-90.0);
  QPainterPath::closeSubpath(param_1);
  ExceptionList = local_10;
  return param_1;
}

