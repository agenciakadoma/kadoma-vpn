// rea decompile_all
// name: FUN_004da700
// address: 0x4da700
// body: available
// range: 0x4da700-0x4da89a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004da831) */

undefined4 FUN_004da700(uint *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  float10 fVar7;
  double dVar8;
  double dVar9;
  ulonglong uVar10;
  uint local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 != (uint *)0x0) {
    piVar1 = (int *)(in_ECX + 0x40);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if ((iVar2 == 0) && (cVar3 = FUN_004da8c0(), cVar3 == '\0')) {
      if (*(int *)(in_ECX + 0x38) == 0) {
        *(undefined4 *)(in_ECX + 0x38) = 1;
        local_10 = 0.0;
        local_10._4_4_ = 0;
        local_10._0_4_ = 0;
        uVar5 = local_10._4_4_;
        uVar6 = (uint)local_10;
      }
      else {
        dVar8 = *(double *)(in_ECX + 0x30);
        FUN_004d9eb0(dVar8,*(int *)(in_ECX + 0x38) + -1);
        fVar7 = (float10)FUN_00595a20();
        dVar8 = (double)(fVar7 * (float10)dVar8);
        local_10 = dVar8;
        uVar10 = FUN_00595970();
        FUN_00595a20();
        if (local_10 < dVar8) {
          uVar10 = CONCAT44((int)(uVar10 >> 0x20) - (uint)((int)uVar10 == 0),(int)uVar10 + -1);
        }
        local_14 = (undefined4)(uVar10 + 1 >> 0x20);
        FUN_00595a20();
        dVar9 = local_10 - dVar8;
        FUN_00595a20();
        if ((dVar8 - local_10 <= dVar9) && ((dVar9 != dVar8 - local_10 || ((uVar10 & 1) != 0)))) {
          uVar10 = CONCAT44(local_14,(int)(uVar10 + 1));
        }
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
        local_18 = *(uint *)(in_ECX + 0x28);
        local_14 = *(undefined4 *)(in_ECX + 0x2c);
        local_10 = (double)uVar10;
        puVar4 = (uint *)&local_10;
        if (CONCAT44(*(undefined4 *)(in_ECX + 0x2c),*(uint *)(in_ECX + 0x28)) <= (longlong)uVar10) {
          puVar4 = &local_18;
        }
        uVar6 = *puVar4;
        uVar5 = puVar4[1];
      }
      *param_1 = uVar6;
      param_1[1] = uVar5;
      if (((byte)DAT_0112dc40 & 1) != 0) {
        FUN_004daa30(&DAT_01112030,&DAT_005e74c0,*(undefined4 *)(in_ECX + 0x14),uVar6);
      }
      return 1;
    }
  }
  return 0;
}

