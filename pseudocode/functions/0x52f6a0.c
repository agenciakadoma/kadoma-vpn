// rea decompile_all
// name: FUN_0052f6a0
// address: 0x52f6a0
// body: available
// range: 0x52f6a0-0x52f88d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0052f6a0(uint param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint _Size;
  uint *puVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 *in_ECX;
  uint uVar15;
  uint *puVar16;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (((param_1 & 0xff000000) != 0x8000000) || (param_2 == 0)) {
    return 0;
  }
  iVar11 = thunk_FUN_0052f4a0();
  if (iVar11 == 0) {
    return 0;
  }
  _Size = thunk_FUN_0052f490();
  local_10 = 0;
  FUN_0052f270();
  iVar11 = FUN_0052f2a0(_Size * 2);
  if ((iVar11 == 0) || (pvVar10 = (void *)local_10, (void *)local_10 == (void *)0x0))
  goto LAB_0052f85e;
  uVar1 = (int)(void *)local_10 + _Size;
  if (_Size != 0) {
    if ((void *)*in_ECX == (void *)0x0) {
      memset((void *)local_10,0,_Size);
      piVar14 = _errno();
      *piVar14 = 0x16;
      _invalid_parameter_noinfo();
      goto LAB_0052f85e;
    }
    memcpy((void *)local_10,(void *)*in_ECX,_Size);
  }
  iVar11 = FUN_0055aa20(uVar1,_Size);
  if (iVar11 == 0) goto LAB_0052f85e;
  uVar15 = 0;
  if (_Size != 0) {
    if ((0x3f < _Size) &&
       (((void *)((uVar1 - 1) + _Size) < pvVar10 || ((int)pvVar10 + (_Size - 1) < uVar1)))) {
      puVar12 = (uint *)((int)pvVar10 + 0x10);
      puVar16 = (uint *)(uVar1 + 0x30);
      do {
        uVar15 = uVar15 + 0x40;
        uVar3 = puVar16[-0xb];
        uVar4 = puVar16[-10];
        uVar5 = puVar16[-9];
        puVar12[-4] = puVar16[-0xc] ^ puVar12[-4];
        puVar12[-3] = uVar3 ^ puVar12[-3];
        puVar12[-2] = uVar4 ^ puVar12[-2];
        puVar12[-1] = uVar5 ^ puVar12[-1];
        puVar2 = (uint *)((uVar1 - (int)pvVar10) + -0x40 + (int)(puVar12 + 0x10));
        uVar3 = puVar2[1];
        uVar4 = puVar2[2];
        uVar5 = puVar2[3];
        *puVar12 = *puVar2 ^ *puVar12;
        puVar12[1] = uVar3 ^ puVar12[1];
        puVar12[2] = uVar4 ^ puVar12[2];
        puVar12[3] = uVar5 ^ puVar12[3];
        uVar3 = puVar16[-3];
        uVar4 = puVar16[-2];
        uVar5 = puVar16[-1];
        uVar6 = *puVar16;
        uVar7 = puVar16[1];
        uVar8 = puVar16[2];
        uVar9 = puVar16[3];
        puVar12[4] = puVar16[-4] ^ puVar12[4];
        puVar12[5] = uVar3 ^ puVar12[5];
        puVar12[6] = uVar4 ^ puVar12[6];
        puVar12[7] = uVar5 ^ puVar12[7];
        puVar12[8] = puVar12[8] ^ uVar6;
        puVar12[9] = puVar12[9] ^ uVar7;
        puVar12[10] = puVar12[10] ^ uVar8;
        puVar12[0xb] = puVar12[0xb] ^ uVar9;
        puVar12 = puVar12 + 0x10;
        puVar16 = puVar16 + 0x10;
      } while (uVar15 < _Size - (_Size & 0x3f));
      if (_Size <= uVar15) goto LAB_0052f80e;
    }
    iVar11 = _Size - uVar15;
    pbVar13 = (byte *)(uVar15 + (int)pvVar10);
    do {
      *pbVar13 = *pbVar13 ^ pbVar13[uVar1 - (int)pvVar10];
      iVar11 = iVar11 + -1;
      pbVar13 = pbVar13 + 1;
    } while (iVar11 != 0);
  }
LAB_0052f80e:
  iVar11 = FUN_00533520(param_1,&local_10);
  if (iVar11 != 0) {
    FUN_0052f280();
    return 1;
  }
LAB_0052f85e:
  FUN_0052f280();
  return 0;
}

